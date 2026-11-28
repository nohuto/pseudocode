/*
 * XREFs of ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803861B8
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803854B0 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CConfirmationInterrupt::_GetErrorInformation(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 v4; // r8
  int v5; // esi
  __int64 v6; // r8
  unsigned __int16 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rax
  int lpBuffer; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-18h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  *(_QWORD *)Buffer = 0LL;
  LocalFree(0LL);
  if ( FormatMessageW(0x1300u, 0LL, *((_DWORD *)this + 13), 0, Buffer, 0, 0LL)
    || ResultFromKnownLastError() >= 0
    || (LocalFree(*(HLOCAL *)Buffer),
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               0x41EAu,
               v4,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
               lpBuffer,
               (char *)Buffer),
        v5 >= 0) )
  {
    v18 = 0LL;
    CoTaskMemFree(0LL);
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x41E9u,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           lpBuffer,
           (char *)&v18);
    v7 = v18;
    if ( v5 >= 0 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v9) );
      do
        ++v8;
      while ( v18[v8] );
      v10 = v9 + v8;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v11, 1, v10 + 9, &pv);
      if ( v5 < 0 )
      {
        v13 = (unsigned __int16 *)pv;
      }
      else
      {
        v12 = v10 + 9;
        v13 = (unsigned __int16 *)pv;
        v5 = StringCchPrintfW((unsigned __int16 *)pv, v12, v7, *((unsigned int *)this + 13), *(_QWORD *)Buffer);
        if ( v5 >= 0 )
        {
          v14 = v13;
          v13 = 0LL;
          *a2 = v14;
        }
      }
      CoTaskMemFree(v13);
    }
    CoTaskMemFree(v7);
  }
  LocalFree(*(HLOCAL *)Buffer);
  return (unsigned int)v5;
}
