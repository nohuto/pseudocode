/*
 * XREFs of ExpressDestroyPort
 * Callers:
 *     ExpressProcessNewPort
 *     PciDestroyDevice
 *     PciProcessNewDevice
 * Callees:
 *     PciDoeClearRequestQueue
 *     PciDoeClearResponseQueue
 *     PciDoeLockInstances
 *     PciDoeUnlockInstances
 *     PciIdeDestroyCapability
 */

void __fastcall ExpressDestroyPort(char *P)
{
  _QWORD **v1; // rax
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  _QWORD **v10; // r14
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _IO_WORKITEM *v13; // rcx

  v1 = (_QWORD **)*((_QWORD *)P + 9);
  if ( v1 )
  {
    if ( (_QWORD **)**v1 == v1 )
    {
      **v1 = 0LL;
    }
    ExFreePoolWithTag(*((PVOID *)P + 9), 'BicP');
  }
  v3 = *((_QWORD *)P + 1);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 216) = 0LL;
  }
  v4 = (void *)*((_QWORD *)P + 318);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'BicP');
  }
  v5 = (void *)*((_QWORD *)P + 331);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'BicP');
  }
  v6 = (void *)*((_QWORD *)P + 335);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'BicP');
  }
  PciIdeDestroyCapability((__int64)P);
  PciDoeLockInstances((__int64)P);
  v7 = (_QWORD **)(P + 2800);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
    {
      break;
    }
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
    {
LABEL_23:
      __fastfail(3u);
    }
    *v7 = v9;
    v10 = (_QWORD **)(v8 + 4);
    v9[1] = v7;
    while ( 1 )
    {
      v11 = *v10;
      if ( *v10 == v10 )
      {
        break;
      }
      if ( (_QWORD **)v11[1] != v10 )
      {
        goto LABEL_23;
      }
      v12 = (_QWORD *)*v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      {
        goto LABEL_23;
      }
      *v10 = v12;
      v12[1] = v10;
      ExFreePoolWithTag(v11, 'BicP');
    }
    ExFreePoolWithTag(v8, 'BicP');
  }
  PciDoeClearRequestQueue((__int64)P, 0LL, -1073741130);
  PciDoeClearResponseQueue((__int64)P, 0LL);
  v13 = (_IO_WORKITEM *)*((_QWORD *)P + 355);
  if ( v13 )
  {
    IoFreeWorkItem(v13);
    *((_QWORD *)P + 355) = 0LL;
  }
  PciDoeUnlockInstances((__int64)P);
  ExDeleteResourceLite((PERESOURCE)(P + 2696));
  ExFreePoolWithTag(P, 'BicP');
}
