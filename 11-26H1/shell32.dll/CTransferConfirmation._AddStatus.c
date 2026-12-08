/*
 * XREFs of ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTransferConfirmation::_AddStatus(CTransferConfirmation *this)
{
  HLOCAL v2; // rcx
  __int64 v3; // r8
  int v4; // r14d
  const unsigned __int16 **v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int16 *v10; // rbx
  const unsigned __int16 *v11; // r15
  int v13; // [rsp+20h] [rbp-38h]
  HLOCAL v14; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0LL;
  hMem = 0LL;
  if ( !*((_DWORD *)this + 34) )
  {
LABEL_4:
    LocalFree(v2);
    v4 = TResourceStringAllocCopyEx<unsigned short *>(
           hinst,
           0x421Cu,
           v3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
           v13,
           (char *)&hMem);
    if ( v4 < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_5;
  }
  LocalFree(0LL);
  if ( SHFormatMessageArgAlloc(4864, 0LL, *((_DWORD *)this + 34), 0, (WCHAR *)&hMem) < 0 )
  {
    v2 = hMem;
    goto LABEL_4;
  }
LABEL_5:
  v5 = (const unsigned __int16 **)((char *)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 31);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *((_WORD *)hMem + v6) );
  v7 = v6 + *((_QWORD *)this + 32);
  v14 = 0LL;
  LocalFree(0LL);
  v4 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v7 + 1, &v14);
  if ( v4 < 0 )
  {
    v10 = (unsigned __int16 *)v14;
  }
  else
  {
    v9 = v7 + 1;
    v10 = (unsigned __int16 *)v14;
    v4 = StringCchPrintfW((unsigned __int16 *)v14, v9, *v5, hMem);
    if ( v4 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 248));
      v11 = v10;
      v10 = 0LL;
      v14 = 0LL;
      if ( *v5 )
      {
        LocalFree((HLOCAL)*v5);
      }
      *v5 = v11;
      *((_QWORD *)this + 33) = -1LL;
      *((_QWORD *)this + 32) = -1LL;
    }
  }
  LocalFree(v10);
LABEL_14:
  LocalFree(hMem);
  return (unsigned int)v4;
}
