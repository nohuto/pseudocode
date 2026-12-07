/*
 * XREFs of DxgkCddVerifyCddDevMode
 * Callers:
 *     <none>
 * Callees:
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?GetBitsPerPixel@@YAIW4_D3DDDIFORMAT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCddVerifyCddDevMode(__int64 a1)
{
  enum _D3DDDIFORMAT *v2; // r8
  _DWORD *v3; // rdx
  int BitsPerPixel; // eax
  int v5; // r9d
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int8 v10; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 && *(_WORD *)(a1 + 70) == 24 )
  {
    v2 = (enum _D3DDDIFORMAT *)(a1 + 228);
    v3 = (_DWORD *)(a1 + 168);
    if ( (*(_DWORD *)(a1 + 72) & 0x40000) != 0 && (BitsPerPixel = GetBitsPerPixel(*v2), BitsPerPixel == *v3) )
    {
      v6 = 0LL;
      if ( (v5 & 0x200000) != 0 )
      {
        v6 = (unsigned int)((*(_BYTE *)(a1 + 180) & 2) != 0) + 1;
      }
      if ( *(_DWORD *)(a1 + 224) )
      {
        if ( (v5 & 0x400000) == 0 )
        {
          return 0LL;
        }
        v10 = 0;
        v7 = DmmMapVSyncFromRationalToInteger(
               (const struct _D3DDDI_RATIONAL *)(a1 + 220),
               (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)v6,
               &v10);
        v8 = *(unsigned int *)(a1 + 184);
        if ( v7 == (_DWORD)v8 || v7 + 1 == (_DWORD)v8 && v10 )
        {
          return 0LL;
        }
        WdLogSingleEntry4(3LL, v8, *(unsigned int *)(a1 + 220), *(unsigned int *)(a1 + 224), v10);
        WdLogGlobalForLineNumber = 3377;
      }
      else
      {
        WdLogSingleEntry0(3LL, v6);
        WdLogGlobalForLineNumber = 3355;
      }
    }
    else
    {
      WdLogSingleEntry2(3LL, (unsigned int)*v3, *(int *)v2);
      WdLogGlobalForLineNumber = 3326;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3311;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cdd specified an invalid CDD_DEVMODE in DxgkCddVerifyCddDevMode.",
      3311LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 3221225473LL;
}
