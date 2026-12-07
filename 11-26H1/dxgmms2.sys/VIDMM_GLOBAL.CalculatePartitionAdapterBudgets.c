/*
 * XREFs of ?CalculatePartitionAdapterBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PARTITION@@PEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 * Callers:
 *     ?EnsureAdapter_Legacy@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_GLOBAL::CalculatePartitionAdapterBudgets(
        VIDMM_GLOBAL *this,
        struct VIDMM_PARTITION *a2,
        struct VIDMM_PARTITION_ADAPTER_INFO *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r10d
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi

  v6 = 0;
  if ( (unsigned int)Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = (unsigned int)dword_14008C690;
    v13 = *((_DWORD *)a2 + 8);
    v14 = *((_QWORD *)a2 + 6);
    if ( v13 )
    {
      v12 = (unsigned int)dword_14008C694;
    }
    v15 = v14 * v12 / 0x64;
    if ( v15 < (unsigned int)dword_14008C688 )
    {
      if ( v14 > (unsigned int)dword_14008C68C )
      {
        v15 = (v14 - (unsigned int)dword_14008C68C) >> 1;
        if ( (unsigned int)dword_14008C688 > v15 )
        {
          v15 = (unsigned int)dword_14008C688;
        }
      }
      else
      {
        v15 = (unsigned int)dword_14008C688;
      }
    }
    if ( v13 )
    {
      v19 = v15;
    }
    else
    {
      v16 = 0LL;
      v17 = v14 * (unsigned int)dword_14008C6A0 / 0x64;
      if ( v14 > qword_14008C698 )
      {
        v16 = v14 - qword_14008C698;
      }
      v18 = v16;
      if ( v16 <= v15 )
      {
        v18 = v15;
      }
      if ( v17 >= v18 )
      {
        v17 = v15;
        if ( v16 > v15 )
        {
          v17 = v16;
        }
      }
      v19 = v17 - *((_QWORD *)this + 872);
      qword_14008C680 = v19;
    }
    v10 = (__int64 *)((char *)a3 + 16);
    *((_QWORD *)a3 + 2) = v19;
  }
  else
  {
    v7 = (unsigned int)dword_14008C690;
    if ( *((_DWORD *)a2 + 8) )
    {
      v7 = (unsigned int)dword_14008C694;
    }
    v8 = *((_QWORD *)a2 + 6);
    v9 = v8 * v7 / 0x64;
    if ( v9 < (unsigned int)dword_14008C688 )
    {
      if ( v8 > (unsigned int)dword_14008C68C )
      {
        v9 = (v8 - (unsigned int)dword_14008C68C) >> 1;
        if ( (unsigned int)dword_14008C688 > v9 )
        {
          v9 = (unsigned int)dword_14008C688;
        }
      }
      else
      {
        v9 = (unsigned int)dword_14008C688;
      }
    }
    v10 = (__int64 *)((char *)a3 + 16);
    *((_QWORD *)a3 + 2) = v9;
    if ( !*((_DWORD *)a2 + 8) )
    {
      v11 = v9 - *((_QWORD *)this + 872);
      *v10 = v11;
      qword_14008C680 = v11;
    }
  }
  v20 = *v10;
  if ( qword_14008C540 && v20 >= qword_14008C540 )
  {
    v20 = qword_14008C540;
  }
  if ( *((_DWORD *)this + 1738) )
  {
    do
    {
      VIDMM_GLOBAL::InitializeSegmentGroupState(
        this,
        v6,
        (struct VIDMM_SEGMENT_GROUP_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                       + *((_QWORD *)a2 + 5)
                                                       + 24)
                                           + 344LL * v6),
        v20);
      ++v6;
    }
    while ( v6 < *((_DWORD *)this + 1738) );
  }
}
