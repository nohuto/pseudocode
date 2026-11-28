/*
 * XREFs of UQoSEnumerateAllPoliciesInternal @ 0x140182CD0
 * Callers:
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     UQoSEnumerateAllPolicies @ 0x140182CA0 (UQoSEnumerateAllPolicies.c)
 * Callees:
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14018080C (EQoSQueryAllActiveStoreNetPolicies.c)
 *     WPP_SF_dZDDDD @ 0x1401841C0 (WPP_SF_dZDDDD.c)
 */

__int64 __fastcall UQoSEnumerateAllPoliciesInternal(void *a1, int a2, __int64 a3, unsigned int *a4, _DWORD *a5)
{
  unsigned int v5; // ebp
  char v7; // si
  unsigned int active; // edi
  __int64 v11; // [rsp+20h] [rbp-68h]

  v5 = *a4;
  v7 = a2;
  active = EQoSQueryAllActiveStoreNetPolicies(a1, (a2 & 2) != 0, (a2 & 4) != 0, a2 < 0, a3, a4, a5);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v11 = ((unsigned __int64)a1 + 40) & -(__int64)(a1 != 0LL);
    WPP_SF_dZDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)a1 + 40, v11, active, v11, v7, v5, *a4, *a5);
  }
  return active;
}
