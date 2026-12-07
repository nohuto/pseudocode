/*
 * XREFs of PopDirectedDripsBuildBroadcastTreeFull
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreePartial
 * Callees:
 *     PopDirectedDripsBuildPs4BroadcastTree
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsFlushDeviceQueue
 *     PopDirectedDripsIsPnpSoftwareDeviceNode
 *     PopDirectedDripsMarkDfxDevice
 *     PopFxIsDirectedPowerTransitionSupported
 */

__int64 __fastcall PopDirectedDripsBuildBroadcastTreeFull(__int64 a1, __int64 a2, char a3, unsigned __int64 a4)
{
  int v4; // r14d
  _DWORD *v5; // r11
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 **v10; // rdx
  __int64 *v11; // rcx
  int v12; // r12d
  int v13; // r13d
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 ***v17; // rcx
  _QWORD *v18; // rax
  struct _KLOCK_ENTRIES *v19; // r9
  int v20; // r8d
  int v21; // eax
  __int64 v22; // rax
  int v23; // r8d
  int v24; // r9d
  __int64 *v25; // rcx
  __int64 *v26; // rax
  __int64 v28; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v29; // [rsp+28h] [rbp-18h]
  __int64 *v30; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v31; // [rsp+38h] [rbp-8h]
  int v32; // [rsp+80h] [rbp+40h] BYREF
  struct _KLOCK_ENTRIES *v33; // [rsp+98h] [rbp+58h]

  v33 = (struct _KLOCK_ENTRIES *)a4;
  v4 = 0;
  v29 = &v28;
  v5 = (_DWORD *)a4;
  v28 = (__int64)&v28;
  v31 = &v30;
  v30 = (__int64 *)&v30;
  if ( (*(_DWORD *)(a1 + 760) & 0x30000) != 0 )
  {
    goto LABEL_35;
  }
  v8 = (__int64 *)(a1 + 728);
  v9 = *(_QWORD *)(a1 + 728);
  if ( *(__int64 **)(v9 + 8) != v8
    || (v10 = *(__int64 ***)(a1 + 736), *v10 != v8)
    || (*v10 = (__int64 *)v9, *(_QWORD *)(v9 + 8) = v10, v11 = v29, (__int64 *)*v29 != &v28) )
  {
LABEL_45:
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 736) = v29;
  *v8 = (__int64)&v28;
  v12 = a3 & 1;
  *v11 = (__int64)v8;
  v29 = v8;
  v13 = a3 & 2;
  while ( 1 )
  {
    v14 = v28;
    if ( (__int64 *)v28 == &v28 )
    {
      break;
    }
    if ( *(__int64 **)(v28 + 8) != &v28 )
    {
      goto LABEL_45;
    }
    v15 = *(_QWORD *)v28;
    if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
    {
      goto LABEL_45;
    }
    v28 = *(_QWORD *)v28;
    *(_QWORD *)(v15 + 8) = &v28;
    *(_QWORD *)(v14 + 8) = v14;
    *(_QWORD *)v14 = v14;
    v16 = *(_QWORD *)(v14 - 648);
    if ( (*(_DWORD *)(v14 + 32) & 0x30000) == 0 )
    {
      v17 = (__int64 ***)(v14 + 16);
      if ( *v17 == (__int64 **)v17 )
      {
        *(_DWORD *)(v14 + 36) = *(_DWORD *)(v14 + 32);
        v18 = v31;
        if ( *v31 != (__int64 *)&v30 )
        {
          goto LABEL_45;
        }
        *(_QWORD *)(v14 + 24) = v31;
        *v17 = &v30;
        *v18 = v17;
        v31 = (__int64 **)(v14 + 16);
      }
      PopDirectedDripsDiagTraceBroadcastVisit(v14 - 728, a2, 0, (struct _KLOCK_ENTRIES *)a4);
      if ( (*(_DWORD *)(v14 + 32) & 0x10) != 0 )
      {
        v23 = 0;
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v14 - 696) + 48LL) & 0x2000000) != 0 )
      {
        v23 = 7;
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(v14 + 32) & 0x80000) != 0 )
      {
        v23 = 6;
LABEL_32:
        *(_DWORD *)(v14 + 32) |= 0x40000u;
        PopDirectedDripsDiagTraceProblemDevice(v14 - 728, a2, v23, v19);
LABEL_33:
        PopDirectedDripsFlushDeviceQueue(&v28);
        v5 = v33;
        goto LABEL_36;
      }
      if ( !v12 )
      {
        v20 = 8;
        goto LABEL_25;
      }
      v32 = 0;
      if ( PopDirectedDripsIsPnpSoftwareDeviceNode(v14 - 728) )
      {
        goto LABEL_23;
      }
      if ( !v16 )
      {
        goto LABEL_22;
      }
      if ( PopFxIsDirectedPowerTransitionSupported(v16, &v32) )
      {
LABEL_23:
        PopDirectedDripsMarkDfxDevice((__int64)&v28, (__int64)&v30, v14, a2);
        v4 |= 1u;
      }
      else
      {
        if ( v32 != 2 )
        {
LABEL_22:
          v20 = (4 * (*(_DWORD *)(v14 + 32) & 2)) | 1;
          goto LABEL_25;
        }
        v20 = 4;
LABEL_25:
        PopDirectedDripsDiagTraceProblemDevice(v14 - 728, a2, v20, v19);
        if ( !v13 )
        {
          goto LABEL_33;
        }
        v21 = PopDirectedDripsBuildPs4BroadcastTree(v14 - 728, (__int64)&v30, a2);
        a4 = (unsigned int)v21;
        if ( v21 < 0 )
        {
          goto LABEL_33;
        }
        v22 = *(_QWORD *)(v14 + 48);
        v4 |= 2u;
        if ( v22 )
        {
          *(_DWORD *)(v22 + 152) |= 0x10000u;
        }
      }
    }
  }
  v5 = v33;
LABEL_35:
  v24 = 0;
LABEL_36:
  while ( 1 )
  {
    v25 = v30;
    if ( v30 == (__int64 *)&v30 )
    {
      break;
    }
    if ( (__int64 **)v30[1] != &v30 )
    {
      goto LABEL_45;
    }
    v26 = (__int64 *)*v30;
    if ( *(__int64 **)(*v30 + 8) != v30 )
    {
      goto LABEL_45;
    }
    v30 = (__int64 *)*v30;
    v26[1] = (__int64)&v30;
    if ( v24 < 0 )
    {
      *((_DWORD *)v25 + 4) = *((_DWORD *)v25 + 5);
    }
    v25[1] = (__int64)v25;
    *v25 = (__int64)v25;
    *((_DWORD *)v25 + 5) = 0;
  }
  if ( v24 >= 0 )
  {
    *v5 |= v4;
  }
  return (unsigned int)v24;
}
