/*
 * XREFs of LdrpAccessResourceData
 * Callers:
 *     LdrAccessResource
 *     RtlFindMessage
 *     RtlLoadString
 * Callees:
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetImageSize
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpAccessResourceData(PVOID BaseOfImage, ULONG *a2, unsigned __int64 *a3, _DWORD *a4)
{
  unsigned __int64 v7; // rbx
  ULONG *v8; // rax
  __int64 v9; // rdx
  __int64 AlternateResourceModuleHandle; // rax
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+28h] [rbp-30h] BYREF
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF

  v13[0] = 0LL;
  v12 = 0LL;
  v7 = (unsigned __int64)BaseOfImage;
  if ( !BaseOfImage || !a2 )
  {
    return 3221225485LL;
  }
  if ( PnPBootDriversInitialized != 1 )
  {
    return LdrpAccessResourceDataNoMultipleLanguage((PVOID)v7, a2, a3, a4);
  }
  v8 = (ULONG *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 2u, &Size);
  if ( !v8 )
  {
    return 3221225609LL;
  }
  if ( a2 < v8 )
  {
LABEL_6:
    AlternateResourceModuleHandle = LdrpGetAlternateResourceModuleHandleEx(v7, v9, (unsigned __int64)a2, v13);
    if ( (unsigned __int64)(AlternateResourceModuleHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v7 = AlternateResourceModuleHandle;
    }
    return LdrpAccessResourceDataNoMultipleLanguage((PVOID)v7, a2, a3, a4);
  }
  result = LdrpGetImageSize(v7, &v12);
  if ( (_DWORD)result != -1073741701 )
  {
    if ( !v12
      || (unsigned __int64)a2 >= (v7 & 0xFFFFFFFFFFFFFFFCuLL)
      && (unsigned __int64)a2 < v12 + (v7 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      return LdrpAccessResourceDataNoMultipleLanguage((PVOID)v7, a2, a3, a4);
    }
    goto LABEL_6;
  }
  return result;
}
