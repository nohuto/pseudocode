/*
 * XREFs of GetHwpPerfControlHandler
 * Callers:
 *     <none>
 * Callees:
 *     Feature_QosHysteresisExperiment__private_GetVariant
 *     Feature_QosHysteresisExperiment__private_IsEnabledDeviceUsageNoInline
 *     IsHwpFastMsrSupported
 *     IsHwpIdleOptimizationSupported
 *     IsHwpPackageControlSupported
 *     IsShortQosHysteresisTargetCpu
 *     IsTargettedCpuForQosExperiment_Intel
 */

__int64 __fastcall GetHwpPerfControlHandler(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned __int64 (__fastcall **a6)(__int64 a1, __int64 a2, __int64 a3),
        _BYTE *a7,
        _BYTE *a8,
        bool *a9,
        int *a10)
{
  __int64 v10; // rax
  unsigned int v14; // r10d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // rax
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int Variant; // eax

  v10 = *(_QWORD *)(a2 + 144);
  v14 = -1073741637;
  if ( *(_BYTE *)(a2 + 125) )
  {
    if ( *(_BYTE *)(v10 + 128) != 127 || *(_BYTE *)(v10 + 129) != 8 || *(_BYTE *)(v10 + 130) != 16 )
    {
      return v14;
    }
    v15 = *(_QWORD *)(v10 + 132);
    v16 = 16711680LL;
    v17 = 16711935LL;
  }
  else
  {
    v16 = 0LL;
    v15 = 0LL;
    v17 = 255LL;
  }
  if ( *(_BYTE *)(a2 + 126) )
  {
    if ( *(_BYTE *)(v10 + 152) != 127 || *(_BYTE *)(v10 + 153) != 8 || *(_BYTE *)(v10 + 154) )
    {
      return v14;
    }
    if ( v15 )
    {
      if ( v15 != *(_QWORD *)(v10 + 156) )
      {
        return v14;
      }
    }
    else
    {
      v15 = *(_QWORD *)(v10 + 156);
    }
    v16 = v17;
  }
  if ( *(_BYTE *)(a2 + 127) )
  {
    if ( *(_BYTE *)(v10 + 176) != 127 || *(_BYTE *)(v10 + 177) != 8 || *(_BYTE *)(v10 + 178) != 8 )
    {
      return v14;
    }
    if ( v15 )
    {
      if ( v15 != *(_QWORD *)(v10 + 180) )
      {
        return v14;
      }
    }
    else
    {
      v15 = *(_QWORD *)(v10 + 180);
    }
    v16 |= 0xFF00uLL;
  }
  if ( *(_BYTE *)(a2 + 128) )
  {
    if ( *(_BYTE *)(v10 + 416) != 127 || *(_BYTE *)(v10 + 417) != 8 || *(_BYTE *)(v10 + 418) != 24 )
    {
      return v14;
    }
    if ( v15 )
    {
      if ( v15 != *(_QWORD *)(v10 + 420) )
      {
        return v14;
      }
    }
    else
    {
      v15 = *(_QWORD *)(v10 + 420);
    }
    v16 |= 0xFF000000uLL;
  }
  if ( *(_BYTE *)(a2 + 129) )
  {
    if ( *(_BYTE *)(v10 + 392) != 127 || *(_BYTE *)(v10 + 393) != 10 || *(_BYTE *)(v10 + 394) != 32 )
    {
      return v14;
    }
    if ( v15 )
    {
      if ( v15 != *(_QWORD *)(v10 + 396) )
      {
        return v14;
      }
    }
    else
    {
      v15 = *(_QWORD *)(v10 + 396);
    }
    v16 |= 0x3FF00000000uLL;
  }
  if ( !*(_BYTE *)(a2 + 130)
    && ((v15 - 1906) & 0xFFFFFFFFFFFFFFFDuLL) == 0
    && (!*(_BYTE *)(a2 + 1348) || *(_BYTE *)(a2 + 1352) == 127 && *(_QWORD *)(a2 + 1356) == 3215LL) )
  {
    *(_QWORD *)(a2 + 184) = v16;
    *a6 = PerfSelectionHwp;
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Eu) )
    {
      *a3 = PerfControlHwpLp;
      *a4 = PerfControlHwpLp;
      *a5 = 0LL;
      *a8 = 1;
      *a7 = 0;
      *a10 = 0;
      *a9 = 0;
    }
    else
    {
      *a3 = PerfControlHwp;
      v18 = PerfControlHwpHidden;
      if ( dword_140019C28 == 1 )
      {
        v18 = PerfControlHwpHv;
      }
      *a4 = v18;
      *a5 = (unsigned __int64)PerfControlHwpPackage & -(__int64)IsHwpPackageControlSupported();
      if ( IsHwpFastMsrSupported() )
      {
        v19 = IsShortQosHysteresisTargetCpu() ? 200 : 500;
      }
      else
      {
        v19 = 1000;
      }
      if ( (unsigned int)Feature_QosHysteresisExperiment__private_IsEnabledDeviceUsageNoInline()
        && IsTargettedCpuForQosExperiment_Intel() )
      {
        Variant = Feature_QosHysteresisExperiment__private_GetVariant(v21, v20, v22);
        switch ( Variant )
        {
          case 2:
            v19 = 500;
            break;
          case 3:
            v19 = 200;
            break;
          case 4:
            v19 = 100;
            break;
          case 5:
            v19 = 10;
            break;
        }
      }
      *a8 = 0;
      *a7 = 1;
      *a9 = !IsHwpIdleOptimizationSupported();
      *a10 = v19;
    }
    return 0;
  }
  return v14;
}
