/*
 * XREFs of EtwTraceFlipManagerPresentProcessed
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qxxxxxi_EtwWriteTransfer
 */

void __fastcall EtwTraceFlipManagerPresentProcessed(
        int a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  char v6; // r10
  double LowPart; // xmm1_8
  double v11; // xmm0_8
  unsigned __int64 v12; // rax
  double v13; // xmm0_8
  __int64 v14; // r8
  double v15; // xmm0_8
  double v16; // xmm0_8
  char v17; // dl
  double v18; // xmm0_8
  __int64 v19; // rcx
  double v20; // xmm0_8
  int v21; // r10d
  double v22; // xmm1_8
  double v23; // xmm1_8
  unsigned __int64 v24; // rax

  v6 = 0;
  if ( a6 )
  {
    v21 = a6 - a4;
    if ( (__int64)(a6 - a4) < 0 )
    {
      v24 = v21 & 1 | ((a6 - a4) >> 1);
      v22 = (double)(int)v24 + (double)(int)v24;
    }
    else
    {
      v22 = (double)v21;
    }
    v23 = v22 / (double)(int)gliQpcFreq.LowPart * 10000000.0;
    if ( v23 >= 9.223372036854776e18 )
    {
      v23 = v23 - 9.223372036854776e18;
    }
    v6 = (int)v23;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    LowPart = (double)(int)gliQpcFreq.LowPart;
    if ( (a5 & 0x8000000000000000uLL) != 0LL )
    {
      v11 = (double)(int)(a5 & 1 | (a5 >> 1)) + (double)(int)(a5 & 1 | (a5 >> 1));
    }
    else
    {
      v11 = (double)(int)a5;
    }
    v12 = 0LL;
    v13 = v11 / LowPart * 10000000.0;
    if ( v13 >= 9.223372036854776e18 )
    {
      v13 = v13 - 9.223372036854776e18;
      if ( v13 < 9.223372036854776e18 )
      {
        v12 = 0x8000000000000000uLL;
      }
    }
    v14 = v12 + (unsigned int)(int)v13;
    if ( a4 < 0 )
    {
      v15 = (double)(int)(a4 & 1 | ((unsigned __int64)a4 >> 1)) + (double)(int)(a4 & 1 | ((unsigned __int64)a4 >> 1));
    }
    else
    {
      v15 = (double)(int)a4;
    }
    v16 = v15 / LowPart * 10000000.0;
    if ( v16 >= 9.223372036854776e18 )
    {
      v16 = v16 - 9.223372036854776e18;
    }
    v17 = (int)v16;
    if ( (a6 & 0x8000000000000000uLL) != 0LL )
    {
      v18 = (double)(int)(a6 & 1 | (a6 >> 1)) + (double)(int)(a6 & 1 | (a6 >> 1));
    }
    else
    {
      v18 = (double)(int)a6;
    }
    v19 = 0LL;
    v20 = v18 / LowPart * 10000000.0;
    if ( v20 >= 9.223372036854776e18 )
    {
      v20 = v20 - 9.223372036854776e18;
      if ( v20 < 9.223372036854776e18 )
      {
        v19 = 0x8000000000000000uLL;
      }
    }
    McTemplateK0qxxxxxi_EtwWriteTransfer(
      v19,
      &FlipManagerPresentProcessed,
      v14,
      a1,
      a2,
      a3,
      v19 + (int)v20,
      v17,
      v14,
      v6);
  }
}
