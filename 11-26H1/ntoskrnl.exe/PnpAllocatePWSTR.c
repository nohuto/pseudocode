/*
 * XREFs of PnpAllocatePWSTR
 * Callers:
 *     PiDmObjectCreate
 *     PiDqActionDataCreate
 *     PiDqPnPGetObjectProperty
 *     PiPnpRtlObjectEventWorker
 *     PiSwBusRelationAdd
 *     PiSwCompleteCreate
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceInterfacesUpdateState
 *     PiSwInstanceInfoInit
 *     PiSwInterfaceCreate
 *     PiSwIrpPropertySet
 *     PiSwPdoPnPDispatch
 *     PiSwPnPInfoInit
 *     PiSwQueuedCreateInfoCreate
 *     PnpCopyDevProperty
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PnpAllocatePWSTR(_WORD *a1, unsigned __int64 a2, ULONG a3, PVOID *a4)
{
  _WORD *v7; // rbx
  unsigned __int64 v8; // r10
  _WORD *i; // rax
  int v10; // edi
  unsigned int v11; // edx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rsi
  _WORD *Pool2; // rax
  _WORD *v15; // r8
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx

  *a4 = 0LL;
  v7 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    v11 = -1073741811;
LABEL_33:
    v10 = v11;
LABEL_25:
    if ( *a4 )
    {
      ExFreePoolWithTag(*a4, a3);
      *a4 = 0LL;
    }
    return (unsigned int)v10;
  }
  v8 = a2;
  for ( i = a1; v8; --v8 )
  {
    if ( !*i )
    {
      break;
    }
    ++i;
  }
  v10 = -1073741811;
  v11 = -1073741811;
  if ( v8 )
  {
    v11 = 0;
  }
  v12 = a2 - v8;
  if ( !v8 )
  {
    goto LABEL_33;
  }
  if ( !v12 )
  {
    return v11;
  }
  v13 = 2 * (v12 + 1);
  if ( !is_mul_ok(v12 + 1, 2uLL) )
  {
    v10 = -1073741675;
    goto LABEL_25;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * (v12 + 1), a3);
  *a4 = Pool2;
  v15 = Pool2;
  if ( !Pool2 )
  {
    v10 = -1073741670;
    goto LABEL_25;
  }
  v16 = v13 >> 1;
  if ( v13 < 2 )
  {
    if ( !v16 )
    {
      goto LABEL_21;
    }
    goto LABEL_30;
  }
  if ( v16 > 0x7FFFFFFF )
  {
LABEL_30:
    *Pool2 = 0;
    goto LABEL_21;
  }
  v17 = 2147483646LL;
  while ( v17 && *v7 )
  {
    *v15++ = *v7++;
    --v17;
    if ( !--v16 )
    {
      goto LABEL_18;
    }
  }
  v10 = 0;
  if ( !v16 )
  {
LABEL_18:
    --v15;
    v10 = -2147483643;
  }
  *v15 = 0;
LABEL_21:
  if ( v10 < 0 )
  {
    goto LABEL_25;
  }
  return (unsigned int)v10;
}
