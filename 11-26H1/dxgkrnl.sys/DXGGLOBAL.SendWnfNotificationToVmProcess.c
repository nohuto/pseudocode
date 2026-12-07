/*
 * XREFs of ?SendWnfNotificationToVmProcess@DXGGLOBAL@@SAJPEAVDXGPROCESS@@PEBU_WNF_STATE_NAME@@IPEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     memmove
 */

__int64 __fastcall DXGGLOBAL::SendWnfNotificationToVmProcess(
        unsigned __int64 a1,
        const struct _WNF_STATE_NAME *a2,
        unsigned int a3,
        const void *a4)
{
  size_t v4; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v11; // eax
  unsigned __int64 v12; // rax

  v4 = a3;
  v8 = operator new[](a3 + 103, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v9 = v8;
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v8[2] = DXGGLOBAL::SendWnfNotificationToVmProcessWorkItem;
  v11 = *(_DWORD *)(a1 + 408);
  if ( (v11 & 0x100) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 592);
  }
  else
  {
    v12 = a1 & -(__int64)((v11 & 0x80u) != 0);
  }
  v9[5] = *(_QWORD *)(v12 + 592);
  v9[3] = v9;
  *((_DWORD *)v9 + 12) = v4 + 47;
  v9[11] = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 88LL);
  *((_BYTE *)v9 + 68) = 2;
  *((_DWORD *)v9 + 17) &= 0x1FFu;
  v9[7] = 0LL;
  *((_DWORD *)v9 + 16) = 0;
  *((_DWORD *)v9 + 18) = 4;
  *((_DWORD *)v9 + 24) = v4;
  memmove((char *)v9 + 100, a4, v4);
  v9[10] = *a2;
  DXG_DEFERRED_WORK_QUEUE::QueueWorkItem(
    (DXG_DEFERRED_WORK_QUEUE *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 2168LL),
    (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)v9);
  return 0LL;
}
