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
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpAccessResourceData(__int64 BaseOfImage, unsigned int *a2, unsigned __int64 *a3, _DWORD *a4)
{
  _BYTE *v8; // rbp
  _DWORD *SharedData; // rcx
  _BYTE *v10; // rcx
  unsigned __int8 *v11; // r12
  unsigned int ImageSize; // esi
  _DWORD *v13; // rcx
  unsigned int *v15; // rax
  __int64 v16; // rdx
  void *AlternateResourceModuleHandle; // rax
  unsigned __int8 *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v20[6]; // [rsp+28h] [rbp-30h] BYREF
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF

  v20[0] = 0LL;
  v19 = 0LL;
  v8 = (_BYTE *)(&SharedUserData + 901);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v18 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v18 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(L",.", *v18);
  }
  if ( !BaseOfImage || !a2 )
  {
    return 3221225485LL;
  }
  if ( NtCurrentTeb()->ResourceRetValue
    && *(_QWORD *)NtCurrentTeb()->ResourceRetValue == BaseOfImage
    && *((unsigned int **)NtCurrentTeb()->ResourceRetValue + 1) == a2 )
  {
    BaseOfImage = *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 2);
LABEL_10:
    ImageSize = LdrpAccessResourceDataNoMultipleLanguage(BaseOfImage, a2, a3, a4);
    goto LABEL_11;
  }
  v15 = (unsigned int *)RtlImageDirectoryEntryToData((PVOID)BaseOfImage, 1u, 2u, &Size);
  if ( !v15 )
  {
    ImageSize = -1073741687;
    goto LABEL_11;
  }
  if ( a2 < v15 )
  {
LABEL_26:
    AlternateResourceModuleHandle = (void *)LdrpGetAlternateResourceModuleHandleEx(
                                              BaseOfImage,
                                              v16,
                                              (unsigned __int64)a2,
                                              v20);
    if ( AlternateResourceModuleHandle && AlternateResourceModuleHandle != (void *)-1LL )
    {
      BaseOfImage = (__int64)AlternateResourceModuleHandle;
    }
    goto LABEL_10;
  }
  ImageSize = LdrpGetImageSize(BaseOfImage, &v19);
  if ( ImageSize != -1073741701 )
  {
    if ( !v19
      || (unsigned __int64)a2 >= (BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL)
      && (unsigned __int64)a2 < v19 + (BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_10;
    }
    goto LABEL_26;
  }
LABEL_11:
  v13 = NtCurrentPeb()->SharedData;
  if ( v13 && *v13 )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll(L"*,", *v11);
  }
  return ImageSize;
}
