/*
 * XREFs of ?SetFloatProperty@CLegacyRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CLegacyRenderTargetMarshaler::SetFloatProperty(
        __int64 a1,
        int a2,
        float a3,
        _BYTE *a4)
{
  unsigned int v4; // edi
  int v8; // ebx
  int v9; // ebx
  __int64 v10; // rax
  float *v11; // rcx

  v4 = 0;
  switch ( a2 )
  {
    case 7:
      if ( a3 == *(float *)(a1 + 104) )
      {
        return v4;
      }
      if ( a3 <= 0.0 )
      {
        return (unsigned int)-1073741811;
      }
      *(_DWORD *)(a1 + 16) |= 0x100u;
      *(float *)(a1 + 104) = a3;
      goto LABEL_28;
    case 8:
      if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a3 == *(float *)(a1 + 108) )
        {
          return v4;
        }
        if ( a3 > 0.0 )
        {
          *(_DWORD *)(a1 + 16) |= 0x100u;
          *(float *)(a1 + 108) = a3;
          goto LABEL_17;
        }
      }
      return (unsigned int)-1073741811;
    case 12:
      if ( a3 == *(float *)(a1 + 132) )
      {
        return v4;
      }
      if ( a3 < 1.0 )
      {
        return (unsigned int)-1073741811;
      }
      *(_DWORD *)(a1 + 16) |= 0x200u;
      *(float *)(a1 + 132) = a3;
LABEL_28:
      *a4 = 1;
      return v4;
  }
  if ( a2 != 14 && (unsigned int)(a2 - 15) > 1
    || !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)-1073741811;
  }
  v8 = a2 - 14;
  if ( !v8 )
  {
    if ( a3 >= 1.0 )
    {
      v10 = 140LL;
      goto LABEL_14;
    }
    return (unsigned int)-1073741811;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      return v4;
    }
    v10 = 148LL;
  }
  else
  {
    v10 = 144LL;
  }
LABEL_14:
  v11 = (float *)(a1 + v10);
  if ( a1 + v10 && *v11 != a3 )
  {
    *v11 = a3;
    *(_DWORD *)(a1 + 16) |= 0x800u;
LABEL_17:
    *a4 = 1;
  }
  return v4;
}
