/*
 * XREFs of MNEraseBackground
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNInvertItem
 * Callees:
 *     GetDpiMetricsForCurrentThread
 *     GreGetBrushOrg
 *     GrePatBlt
 *     GreSetBrushOrg
 *     MNGetpItemFromIndex
 */

__int64 __fastcall MNEraseBackground(Gre::Base *a1, __int64 a2, int a3, unsigned int a4, int a5, LONG a6)
{
  int v10; // r14d
  int v11; // edi
  int v12; // eax
  unsigned int v13; // edx
  int v14; // r8d
  int v15; // ebx
  __int64 v16; // rbx
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = 0LL;
  v10 = 1;
  GreGetBrushOrg((__int64)a1, &v18);
  v11 = 3;
  v12 = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
  if ( (*(_DWORD *)(a2 + 124) & 3) != 0 )
  {
    v13 = *(_DWORD *)(a2 + 116);
    if ( (v12 & 8) != 0 )
    {
      v11 = 0;
      LODWORD(v18) = 0;
      v14 = -*(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(a2, v13) + 68LL);
    }
    else
    {
      v11 = -3;
      LODWORD(v18) = -3;
      v15 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(a2, v13) + 68LL);
      v14 = -3 - *((_DWORD *)GetDpiMetricsForCurrentThread() + 9) - v15;
    }
    HIDWORD(v18) = v14;
    goto LABEL_8;
  }
  if ( (v12 & 8) != 0 )
  {
    v18 = 0x300000003LL;
    v14 = 3;
LABEL_8:
    GreSetBrushOrg((__int64)a1, v11, v14, &v18);
    goto LABEL_10;
  }
  v10 = 0;
LABEL_10:
  v16 = GreSelectBrush((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 24LL));
  GrePatBlt(a1, a3, a4, a5, a6, 15728673);
  if ( v10 )
  {
    GreSetBrushOrg((__int64)a1, v18, SHIDWORD(v18), 0LL);
  }
  return GreSelectBrush((__int64)a1, v16);
}
