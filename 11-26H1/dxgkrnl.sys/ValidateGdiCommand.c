/*
 * XREFs of ?ValidateGdiCommand@@YAEIIPEBE00_K1PEBUtagRECT@@2IIEEIPEAPEAE@Z
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?ValidateRect@@YAEPEBUtagRECT@@@Z
 *     ?ValidateRectBounds@@YAEPEBUtagRECT@@I_K@Z
 *     ?ValidateSubRect@@YAEPEBUtagRECT@@0@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall ValidateGdiCommand(
        unsigned int a1,
        unsigned int a2,
        const unsigned __int8 *a3,
        unsigned __int8 *a4,
        const unsigned __int8 *a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        const struct tagRECT *a8,
        const struct tagRECT *a9,
        unsigned int a10,
        unsigned int a11,
        unsigned __int8 a12,
        char a13,
        unsigned int a14,
        unsigned __int8 **a15)
{
  unsigned __int64 v15; // r10
  unsigned int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int8 *v20; // rsi
  const unsigned __int8 *v21; // rcx
  const wchar_t *v22; // r9
  unsigned int i; // edi

  v15 = 16LL * a14;
  if ( v15 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2LL);
    v18 = 2403LL;
    goto LABEL_31;
  }
  v17 = v15 + a1;
  if ( (unsigned int)v15 + a1 < a1 )
  {
    WdLogSingleEntry0(2LL);
    v18 = 2409LL;
    goto LABEL_31;
  }
  if ( v17 > a2 )
  {
    WdLogSingleEntry0(2LL);
    v18 = 2414LL;
LABEL_31:
    v22 = L"Malformed packet";
    goto LABEL_32;
  }
  v19 = (__int64)*a15;
  if ( *a15 <= a5 )
  {
    WdLogSingleEntry0(2LL);
    v18 = 2419LL;
    goto LABEL_31;
  }
  v20 = (unsigned __int8 *)&a3[v19 - (_QWORD)a5];
  *a15 = v20;
  if ( v20 <= a4 || (v21 = &a4[v17], v20 >= v21) || (__int64)&a5[&v21[-v19] - a3] < (int)v15 )
  {
    WdLogSingleEntry0(2LL);
    v18 = 2426LL;
    goto LABEL_31;
  }
  if ( ValidateRect(a8) )
  {
    for ( i = 0; i < a14; ++i )
    {
      if ( !ValidateSubRect((const struct tagRECT *)&v20[16 * i], a8) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 2455LL;
        goto LABEL_18;
      }
      if ( !ValidateRectBounds((const struct tagRECT *)&v20[16 * i], a10, a6) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 2460LL;
LABEL_18:
        v22 = L"Invalid subrect";
        goto LABEL_32;
      }
    }
    if ( a9 )
    {
      if ( !ValidateRect(a9) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 2468LL;
LABEL_23:
        v22 = L"Invalid SrcRect";
        goto LABEL_32;
      }
      if ( a13 && !ValidateRectBounds(a9, a11, a7) )
      {
        WdLogSingleEntry0(2LL);
        v18 = 2475LL;
        goto LABEL_23;
      }
    }
    return 1;
  }
  WdLogSingleEntry0(2LL);
  v18 = 2440LL;
  v22 = L"Invalid DstRect";
LABEL_32:
  WdLogGlobalForLineNumber = v18;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v18, 0LL, 0LL, 0LL, 0LL);
  return 0;
}
