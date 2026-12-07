/*
 * XREFs of ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTER::QueryFeatureEnablement(DXGADAPTER *this)
{
  int v2; // eax
  _DWORD *v3; // rdx
  unsigned int *v4; // rdx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // eax
  _DWORD *v8; // rdx
  unsigned int *v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // eax
  _DWORD *v13; // rdx
  unsigned int *v14; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // [rsp+30h] [rbp+10h] BYREF

  *(_DWORD *)((char *)this + 5138) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0);
  *(_DWORD *)((char *)this + 5142) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 1u);
  *(_DWORD *)((char *)this + 5146) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 4u);
  *(_DWORD *)((char *)this + 5150) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x20u);
  *(_DWORD *)((char *)this + 5154) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x25u);
  *(_DWORD *)((char *)this + 5158) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x26u);
  *(_DWORD *)((char *)this + 5162) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x28u);
  *(_DWORD *)((char *)this + 5166) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x29u);
  *(_DWORD *)((char *)this + 5170) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x2Au);
  if ( (unsigned int)Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)((char *)this + 5174) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x30u);
    *(_DWORD *)((char *)this + 5178) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x33u);
    *(_DWORD *)((char *)this + 5182) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x34u);
    *(_DWORD *)((char *)this + 5186) = *DXGADAPTER::IsFeatureEnabled((__int64)this, &v17, 0x35u);
  }
  v2 = *((unsigned __int16 *)this + 2570);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 390);
    if ( (*v3 & 0x20000) == 0 )
    {
      *v3 ^= (*v3 ^ (v2 << 17)) & 0x20000;
      v4 = (unsigned int *)*((_QWORD *)this + 390);
      v5 = *v4;
      if ( (*((_BYTE *)this + 5140) & 0x20) != 0 )
      {
        v6 = v5 & 0xFFFE7FFF | 0x8000;
      }
      else
      {
        v6 = v5 & 0xFFFE7FFF | 0x10000;
      }
      *v4 = v6;
    }
  }
  v7 = *((unsigned __int16 *)this + 2572);
  if ( (v7 & 0x10) != 0 )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 390);
    if ( (*v8 & 0x100000) == 0 )
    {
      *v8 ^= (*v8 ^ (v7 << 20)) & 0x100000;
      v9 = (unsigned int *)*((_QWORD *)this + 390);
      v10 = *v9;
      if ( (*((_BYTE *)this + 5144) & 0x20) != 0 )
      {
        v11 = v10 & 0xFFF3FFFF | 0x40000;
      }
      else
      {
        v11 = v10 & 0xFFF3FFFF | 0x80000;
      }
      *v9 = v11;
    }
  }
  v12 = *((unsigned __int16 *)this + 2574);
  if ( (v12 & 0x10) != 0 )
  {
    v13 = (_DWORD *)*((_QWORD *)this + 390);
    if ( (*v13 & 0x8000000) == 0 )
    {
      *v13 ^= (*v13 ^ (v12 << 27)) & 0x8000000;
      v14 = (unsigned int *)*((_QWORD *)this + 390);
      v15 = *v14;
      if ( (*((_BYTE *)this + 5148) & 0x20) != 0 )
      {
        v16 = v15 & 0xF9FFFFFF | 0x2000000;
      }
      else
      {
        v16 = v15 & 0xF9FFFFFF | 0x4000000;
      }
      *v14 = v16;
    }
  }
}
