/*
 * XREFs of ?ndisIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisOidPreIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisIovAllocateVF(struct _NDIS_REQ_TRACKER *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 v2; // r13
  char v5; // si
  int v6; // ebx
  _BYTE *OidSourceHandle; // rax
  _BYTE *v8; // r12
  __int64 v9; // rbp
  _LIST_ENTRY *SwitchBySwitchId; // rax
  _LIST_ENTRY *v11; // r14
  char *Pool2; // rax
  char *v13; // rsi
  void *v14; // rcx
  _QWORD *v15; // rax

  v2 = *((_QWORD *)a1 + 4);
  v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x26u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      a2);
  }
  v6 = 0;
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 1632;
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
  OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v2);
  v8 = OidSourceHandle;
  if ( OidSourceHandle && *OidSourceHandle == 18 )
  {
    v9 = *(_QWORD *)(v2 + 40);
    if ( *(_WORD *)(v9 + 1626) == 0xFFFF
      && *(_DWORD *)(v9 + 1628) == -1
      && (SwitchBySwitchId = ndisIovFindSwitchBySwitchId(a2, *(_DWORD *)(v9 + 8)), (v11 = SwitchBySwitchId) != 0LL)
      && LODWORD(SwitchBySwitchId[4].Blink) != LODWORD(SwitchBySwitchId[39].Blink) )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6C0uLL, 'oiDN');
      v13 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 18) = 1;
        v14 = Pool2 + 96;
        *((_QWORD *)Pool2 + 6) = a2;
        *((_QWORD *)Pool2 + 7) = v8;
        *((_QWORD *)Pool2 + 8) = v11;
        v15 = Pool2 + 80;
        v15[1] = v15;
        *v15 = v15;
        memmove(v14, (const void *)v9, 0x660uLL);
        *(_QWORD *)(v2 + 144) = v13;
        v5 = 0;
      }
      else
      {
        v6 = -1073741670;
        v5 = 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  *((_DWORD *)a1 + 10) = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x27u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      a2,
      v6);
  }
  return v5;
}
