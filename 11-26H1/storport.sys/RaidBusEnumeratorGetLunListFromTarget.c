/*
 * XREFs of RaidBusEnumeratorGetLunListFromTarget
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidBusEnumeratorGetLunList
 * Callees:
 *     memset_0
 *     RaidBusEnumeratorIssueReportLuns
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qddd
 */

__int64 __fastcall RaidBusEnumeratorGetLunListFromTarget(__int64 *a1, int a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rbp
  unsigned int v12; // ecx
  unsigned __int8 *v13; // rdi
  unsigned __int16 v14; // bx
  unsigned __int16 i; // bx
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-48h]
  int v20; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 *v21; // [rsp+48h] [rbp-30h] BYREF

  v20 = 16;
  v21 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v19 = BYTE2(a2);
    v18 = BYTE1(a2);
    v16 = (unsigned __int8)a2;
    WPP_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids,
      *a1,
      v16,
      v18,
      v19);
  }
  v8 = RaidBusEnumeratorIssueReportLuns(a1, a2, a3, &v20, &v21);
  v9 = v8;
  if ( v8 >= 0 )
  {
    LOWORD(v11) = 0;
    goto LABEL_17;
  }
  if ( v8 == -1073741789 )
  {
    result = RaidBusEnumeratorIssueReportLuns(a1, a2, a3, &v20, &v21);
    if ( (_DWORD)result == v9 )
    {
      v20 = 8 * *(unsigned __int8 *)(*a1 + 530) + 8;
      result = RaidBusEnumeratorIssueReportLuns(a1, a2, a3, &v20, &v21);
    }
    LOWORD(v11) = 0;
    if ( (int)result < 0 )
    {
      return result;
    }
LABEL_17:
    memset_0(a4, 0, 0xFFuLL);
    v12 = (unsigned int)(v21[3] | ((v21[2] | ((v21[1] | (*v21 << 8)) << 8)) << 8)) >> 3;
    if ( v12 )
    {
      v13 = v21 + 9;
      v11 = v12;
      do
      {
        v14 = _byteswap_ushort(*(_WORD *)(v13 - 1)) & 0x3FFF;
        if ( v14 < 0xFFu )
        {
          a4[v14] = 1;
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu) && WPP_GLOBAL_Control->Level >= 3u )
          {
            LODWORD(v17) = v14;
            WPP_SF_qD(
              WPP_GLOBAL_Control->Logger,
              0x11u,
              (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids,
              *a1,
              v17);
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids, v14);
          }
        }
        v13 += 8;
        --v11;
      }
      while ( v11 );
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu) && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids, *a1);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids);
      }
    }
    for ( i = v11; i < 0xFFu; ++i )
    {
      if ( *a4 != (_BYTE)v11
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids, i);
      }
      ++a4;
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids, v8);
  }
  return v9;
}
