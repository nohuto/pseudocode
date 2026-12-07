/*
 * XREFs of _CmGetDeviceMappedPropertyKeys
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _PnpDispatchDevice
 * Callees:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetDeviceMappedPropertyFromRegProp
 */

__int64 __fastcall CmGetDeviceMappedPropertyKeys(
        _QWORD *a1,
        wchar_t *a2,
        void *a3,
        char a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rbx
  _QWORD *v11; // r11
  unsigned int i; // edi
  __int64 v13; // rsi
  unsigned int DeviceMappedPropertyFromRegProp; // eax
  unsigned int v15; // r10d
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // ecx
  unsigned int j; // edi
  __int64 v21; // rsi
  unsigned int DeviceMappedPropertyFromInstanceKeyRegValue; // eax
  unsigned int k; // edi
  _DWORD *v24; // rsi
  unsigned int DeviceMappedPropertyFromComposite; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rcx
  _DWORD v32[22]; // [rsp+50h] [rbp-58h] BYREF

  v7 = a7;
  v32[0] = 0;
  *a7 = 0;
  v11 = a1;
  LODWORD(a7) = 0;
  for ( i = 0; i < 0x21; ++i )
  {
    v13 = (__int64)*(&CmDeviceRegPropMap + 3 * i);
    if ( v13 )
    {
      if ( a4
        || (DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                                (__int64)v11,
                                                a2,
                                                a3,
                                                v13,
                                                v32,
                                                0LL,
                                                0,
                                                (unsigned int *)&a7,
                                                0),
            v15 = DeviceMappedPropertyFromRegProp,
            DeviceMappedPropertyFromRegProp == -1073741789)
        || !DeviceMappedPropertyFromRegProp )
      {
        if ( a5 )
        {
          v16 = *v7;
          if ( (unsigned int)v16 < a6 )
          {
            v17 = 5 * v16;
            *(_OWORD *)(a5 + 4 * v17) = *(_OWORD *)v13;
            *(_DWORD *)(a5 + 4 * v17 + 16) = *(_DWORD *)(v13 + 16);
          }
        }
        v18 = *v7 + 1;
        if ( v18 < *v7 )
        {
LABEL_10:
          *v7 = 0;
          return (unsigned int)-1073741675;
        }
        *v7 = v18;
      }
      else if ( DeviceMappedPropertyFromRegProp == -1073741632 )
      {
LABEL_36:
        *v7 = 0;
        return v15;
      }
    }
    v11 = a1;
  }
  for ( j = 0; j < 2; ++j )
  {
    v21 = (__int64)*(&off_140BE58C0 + 4 * j);
    if ( v21 )
    {
      if ( a4
        || (DeviceMappedPropertyFromInstanceKeyRegValue = CmGetDeviceMappedPropertyFromInstanceKeyRegValue(
                                                            (__int64)v11,
                                                            a2,
                                                            a3,
                                                            (__int64)*(&off_140BE58C0 + 4 * j),
                                                            v32,
                                                            0LL,
                                                            0,
                                                            &a7),
            v15 = DeviceMappedPropertyFromInstanceKeyRegValue,
            DeviceMappedPropertyFromInstanceKeyRegValue == -1073741789)
        || !DeviceMappedPropertyFromInstanceKeyRegValue )
      {
        if ( a5 )
        {
          v30 = *v7;
          if ( (unsigned int)v30 < a6 )
          {
            v31 = 5 * v30;
            *(_OWORD *)(a5 + 4 * v31) = *(_OWORD *)v21;
            *(_DWORD *)(a5 + 4 * v31 + 16) = *(_DWORD *)(v21 + 16);
          }
        }
        v29 = *v7 + 1;
        if ( v29 < *v7 )
        {
          goto LABEL_10;
        }
        *v7 = v29;
      }
      else if ( DeviceMappedPropertyFromInstanceKeyRegValue == -1073741632 )
      {
        goto LABEL_36;
      }
    }
    v11 = a1;
  }
  for ( k = 0; k < 0x1C; ++k )
  {
    v24 = *(&off_140BE7D20 + 2 * k);
    if ( a4
      || (DeviceMappedPropertyFromComposite = CmGetDeviceMappedPropertyFromComposite(
                                                v11,
                                                a2,
                                                a3,
                                                v24,
                                                v32,
                                                0LL,
                                                0,
                                                (unsigned int *)&a7,
                                                0),
          v15 = DeviceMappedPropertyFromComposite,
          DeviceMappedPropertyFromComposite == -1073741789)
      || !DeviceMappedPropertyFromComposite )
    {
      if ( a5 )
      {
        v26 = *v7;
        if ( (unsigned int)v26 < a6 )
        {
          v27 = 5 * v26;
          *(_OWORD *)(a5 + 4 * v27) = *(_OWORD *)v24;
          *(_DWORD *)(a5 + 4 * v27 + 16) = v24[4];
        }
      }
      v28 = *v7 + 1;
      if ( v28 < *v7 )
      {
        goto LABEL_10;
      }
      *v7 = v28;
    }
    else if ( DeviceMappedPropertyFromComposite == -1073741632 )
    {
      goto LABEL_36;
    }
    v11 = a1;
  }
  return a6 < *v7 ? 0xC0000023 : 0;
}
