/*
 * XREFs of UQoSQueryPolicyByNameInternal @ 0x140182E78
 * Callers:
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     UQoSQueryPolicyByName @ 0x140182E50 (UQoSQueryPolicyByName.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x14012EC48 (EQoSAllocatePoolWithTagPriority.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x140180654 (EQoSQueryActiveStoreNetPolicy.c)
 *     WPP_SF_dZZDDD @ 0x1401843BC (WPP_SF_dZZDDD.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall UQoSQueryPolicyByNameInternal(__int64 a1, const void **a2, char a3, __int64 a4, unsigned int *a5)
{
  _WORD *v5; // rbx
  char v6; // si
  unsigned int v11; // r12d
  __int64 v12; // rax
  void *v13; // rcx
  unsigned int v14; // eax
  int v15; // edx
  unsigned int active; // edi

  v5 = 0LL;
  v6 = 0;
  v11 = *a5;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v12 = EQoSAllocatePoolWithTagPriority(64LL, *(unsigned __int16 *)a2 + 16LL, 1364545861LL);
    v5 = (_WORD *)v12;
    if ( v12 )
    {
      v13 = (void *)(v12 + 16);
      *(_QWORD *)(v12 + 8) = v12 + 16;
      v14 = *(unsigned __int16 *)a2;
      v5[1] = v14;
      *v5 = v14;
      memmove(v13, a2[1], v14);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x32u, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
    }
    v6 = 1;
  }
  active = EQoSQueryActiveStoreNetPolicy(0LL, a2, a1, (a3 & 2) != 0, (a3 & 4) != 0, a4, a5);
  if ( v6
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, a1 + 40, active, a1 + 40, (__int64)v5, a3, v11, *a5);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x51555145u);
  return active;
}
