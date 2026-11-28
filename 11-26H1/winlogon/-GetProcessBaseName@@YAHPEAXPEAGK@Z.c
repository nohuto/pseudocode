/*
 * XREFs of ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x140071CC8
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140072428 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

_BOOL8 __fastcall GetProcessBaseName(HANDLE hProcess, unsigned __int16 *a2)
{
  void *v4; // rax
  const wchar_t *v5; // rdi
  DWORD LastError; // ebx
  __int64 v7; // rax
  const wchar_t *v8; // rbx
  wchar_t *v9; // rdx
  const wchar_t *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rbx
  void *v14; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwSize; // [rsp+50h] [rbp+18h] BYREF

  dwSize = 4096;
  *a2 = 0;
  v4 = WLAlloc(0x2000uLL);
  v14 = v4;
  v5 = (const wchar_t *)v4;
  if ( v4 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, (LPWSTR)v4, &dwSize) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v5[v7] );
      v8 = &v5[v7];
      v9 = wcsrchr(v5, 0x5Cu);
      if ( v9 || (v9 = wcschr(v5, 0x3Au)) != 0LL )
        v10 = v9 + 1;
      else
        v10 = v5;
      v11 = v8 - v10;
      dwSize = v11;
      if ( (unsigned int)(v11 + 1) <= 0x104 )
      {
        v12 = (unsigned int)v11;
        memcpy_0(a2, v10, v12 * 2);
        a2[v12] = 0;
        LastError = 0;
      }
      else
      {
        LastError = 122;
      }
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA1u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          LastError);
      }
    }
    UHHeapFree(&v14);
  }
  else
  {
    LastError = 8;
  }
  SetLastError(LastError);
  return LastError == 0;
}
