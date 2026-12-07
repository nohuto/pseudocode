/*
 * XREFs of NtGdiGetCurrentDpiInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     __security_check_cookie
 *     DrvGetCurrentDpiInfo
 *     memset
 */

__int64 __fastcall NtGdiGetCurrentDpiInfo(__int64 a1, void *a2)
{
  __int64 v4; // r8
  int CurrentDpiInfo; // ebx
  _BYTE v7[96]; // [rsp+30h] [rbp-78h] BYREF

  memset(v7, 0, sizeof(v7));
  CurrentDpiInfo = DrvGetCurrentDpiInfo(a1, (__int64)v7, v4);
  if ( CurrentDpiInfo >= 0 )
  {
    GreProbeAndWriteToUntrustedVa(a2, 0x60uLL, v7, 0x60uLL, 1uLL);
  }
  return (unsigned int)CurrentDpiInfo;
}
