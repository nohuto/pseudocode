/*
 * XREFs of HalpQueryProfileInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCollectProfileCorruptionStatus
 *     HalpCollectProfileOwnershipStatus
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpQueryProfileInformation(__int64 a1, unsigned int a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // rax
  unsigned int v8; // ecx
  _DWORD *v10; // rdx
  int v11; // r8d
  int v12; // r10d
  int v13; // r9d
  int v14; // eax
  __int64 v15; // rbp
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax

  switch ( (_DWORD)a1 )
  {
    case 1:
      return (unsigned int)HalpQueryProfileSource(a2, (__int64)a3, a4);
    case 0x14:
      return (unsigned int)HalpQueryProfileSourceList(a2, (__int64)a3, a4);
    case 0x2C:
      if ( a2 )
      {
        *(_BYTE *)a3 = HalpProfileInterface == &DefaultProfileInterface;
        *a4 = 1;
        return 0;
      }
      *a4 = 1;
      return (unsigned int)-1073741820;
  }
  if ( (_DWORD)a1 != 45 )
  {
    if ( (_DWORD)a1 == 52 )
    {
      return (unsigned int)HalpCollectProfileCorruptionStatus((__int64)a3, a2, a4);
    }
    else if ( (_DWORD)a1 == 53 )
    {
      return (unsigned int)HalpCollectProfileOwnershipStatus(a3, a2, a4);
    }
    else
    {
      return (unsigned int)guard_dispatch_icall_no_overrides(a1);
    }
  }
  if ( a2 < 4 )
  {
    goto LABEL_18;
  }
  LODWORD(v4) = KeGetPcr()->Prcb.Number;
  if ( a2 == 4 )
  {
    *a4 = 4;
    v8 = 0;
    v10 = *(_DWORD **)(KiProcessorBlock[v4] + 88);
    if ( v10 )
    {
      v11 = v10[1];
      v12 = 0;
      if ( v10 == (_DWORD *)-24LL )
      {
LABEL_21:
        v13 = 0;
        if ( v10 != (_DWORD *)-48LL )
        {
          v13 = v10[13];
        }
        v14 = 0;
        if ( v10 != (_DWORD *)-72LL )
        {
          v14 = v10[19];
        }
        *a3 = v11 + v12 + v13 + v14;
        return v8;
      }
    }
    else
    {
      v11 = 0;
    }
    v12 = v10[7];
    goto LABEL_21;
  }
  if ( a2 < 0xC )
  {
LABEL_18:
    *a4 = 12;
    return (unsigned int)-1073741820;
  }
  v15 = a3[2];
  if ( (unsigned int)v15 < KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    _mm_lfence();
    v8 = 0;
    v16 = *(_QWORD *)(KiProcessorBlock[v15] + 88);
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 4);
    }
    else
    {
      v17 = 0;
    }
    *a3 = v17;
    v18 = *(_QWORD *)(KiProcessorBlock[v15] + 88);
    v19 = 0;
    if ( v18 != -24 )
    {
      v19 = *(_DWORD *)(v18 + 28);
    }
    a3[1] = v19;
    *a4 = 12;
  }
  else
  {
    *a4 = 12;
    return (unsigned int)-1073741811;
  }
  return v8;
}
