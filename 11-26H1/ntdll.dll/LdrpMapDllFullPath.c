/*
 * XREFs of LdrpMapDllFullPath
 * Callers:
 *     LdrpLoadEnclaveModule
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     LdrpAppCompatRedirect
 *     LdrpFindExistingModule
 *     LdrpHashUnicodeString
 *     LdrpLoadContextReplaceModule
 *     LdrpMapDllNtFileName
 *     LdrpResolveDllName
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpMapDllFullPath(__m128i *a1)
{
  __int64 v2; // r14
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  __int32 v7; // [rsp+20h] [rbp-158h]
  __int64 v8; // [rsp+30h] [rbp-148h] BYREF
  UNICODE_STRING v9; // [rsp+40h] [rbp-138h] BYREF
  __int16 v10; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v11[254]; // [rsp+52h] [rbp-126h] BYREF

  *(_DWORD *)(&v9.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v11, 0, 0xFEuLL);
  v2 = a1[3].m128i_i64[1];
  v9.Buffer = (wchar_t *)&v10;
  v8 = 0LL;
  v10 = 0;
  v7 = a1[2].m128i_i32[0];
  *(_DWORD *)&v9.Length = 0x1000000;
  v3 = LdrpResolveDllName(a1, &v9, (UNICODE_STRING *)(v2 + 88), (_OWORD *)(v2 + 72), v7);
  v4 = v3;
  if ( a1[11].m128i_i64[0] )
  {
    if ( v3 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v4 = LdrpAppCompatRedirect((__int64)a1, (_OWORD *)(v2 + 72), v2 + 88, &v9, v3);
    if ( v4 < 0 )
    {
      goto LABEL_6;
    }
    v5 = LdrpHashUnicodeString((unsigned __int16 *)(v2 + 88));
    *(_DWORD *)(v2 + 264) = v5;
    LdrpFindExistingModule((PCUNICODE_STRING)(v2 + 88), (PCUNICODE_STRING)(v2 + 72), a1[2].m128i_i32[0], v5, &v8);
    if ( v8 )
    {
      LdrpLoadContextReplaceModule((__int64)a1, v8);
      goto LABEL_6;
    }
  }
  v4 = LdrpMapDllNtFileName((__int64)a1, &v9);
  if ( v4 == 1073741838 )
  {
    v4 = -1073741701;
  }
LABEL_6:
  if ( &v10 != (__int16 *)v9.Buffer )
  {
    RtlpSysVolFree(v9.Buffer);
  }
  return (unsigned int)v4;
}
