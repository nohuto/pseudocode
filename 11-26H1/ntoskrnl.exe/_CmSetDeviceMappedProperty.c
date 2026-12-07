/*
 * XREFs of _CmSetDeviceMappedProperty
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _PnpDispatchDevice
 * Callees:
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmIsRootDevice
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceMappedPropertyFromRegProp
 *     _PnpObjectRaisePropertyChangeEvent
 */

__int64 __fastcall CmSetDeviceMappedProperty(
        _QWORD *a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        PLARGE_INTEGER Time,
        unsigned int a8)
{
  unsigned int v9; // ebx
  __int64 i; // rdx
  __int64 v13; // r8
  unsigned int v14; // edx
  _DWORD *v15; // rbp
  __int64 v16; // r8
  unsigned int j; // edx
  __int64 v18; // r8
  unsigned int k; // edx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax

  v9 = -1073741802;
  if ( !a4 )
  {
    if ( CmIsRootDevice(a2) )
    {
      return (unsigned int)-1073741790;
    }
    else
    {
      for ( i = 0LL; (unsigned int)i < 0x21; i = (unsigned int)(i + 1) )
      {
        v13 = (__int64)*(&CmDeviceRegPropMap + 3 * i);
        if ( v13 && *(_DWORD *)(a5 + 16) == *(_DWORD *)(v13 + 16) )
        {
          v23 = *(_QWORD *)a5 - *(_QWORD *)v13;
          if ( *(_QWORD *)a5 == *(_QWORD *)v13 )
          {
            v23 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v13 + 8);
          }
          if ( !v23 )
          {
            v9 = CmSetDeviceMappedPropertyFromRegProp((__int64)a1, a2, a3, a5, a6, (int *)Time, a8);
            if ( v9 != -1073741802 )
            {
              return v9;
            }
            break;
          }
        }
      }
      v14 = 0;
      v15 = (_DWORD *)(a5 + 16);
      while ( v14 < 0xD )
      {
        v15 = (_DWORD *)(a5 + 16);
        v16 = (__int64)*(&off_140BE86B0 + 4 * v14);
        if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v16 + 16) )
        {
          v24 = *(_QWORD *)a5 - *(_QWORD *)v16;
          if ( *(_QWORD *)a5 == *(_QWORD *)v16 )
          {
            v24 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v16 + 8);
          }
          if ( !v24 )
          {
            if ( a6 >= 2 )
            {
              CmSetDeviceMappedPropertyFromDriverKeyRegValue(a1, a2, a5, a6, Time, a8);
            }
            else
            {
              CmDeleteDeviceMappedPropertyFromDriverKeyRegValue(a1, a2, a5);
            }
            v9 = -1073741802;
            break;
          }
        }
        ++v14;
      }
      for ( j = 0; j < 2; ++j )
      {
        v18 = (__int64)*(&off_140BE58C0 + 4 * j);
        if ( *v15 == *(_DWORD *)(v18 + 16) )
        {
          v25 = *(_QWORD *)a5 - *(_QWORD *)v18;
          if ( *(_QWORD *)a5 == *(_QWORD *)v18 )
          {
            v25 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v18 + 8);
          }
          if ( !v25 )
          {
            if ( a6 < 2 )
            {
              v26 = CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue((__int64)a1, a2, a3, a5);
            }
            else
            {
              v26 = CmSetDeviceMappedPropertyFromInstanceKeyRegValue(a1, a2, a3, a5, a6, Time, a8);
            }
            v9 = v26;
            if ( v26 >= 0 )
            {
              PnpObjectRaisePropertyChangeEvent((__int64)a1, a2, 1LL, a3, 0LL, a5);
              return v9;
            }
            if ( v26 != -1073741802 )
            {
              return v9;
            }
            break;
          }
        }
        v15 = (_DWORD *)(a5 + 16);
      }
      for ( k = 0; k < 0x1C; ++k )
      {
        v20 = (__int64)*(&off_140BE7D20 + 2 * k);
        if ( *v15 == *(_DWORD *)(v20 + 16) )
        {
          v22 = *(_QWORD *)a5 - *(_QWORD *)v20;
          if ( *(_QWORD *)a5 == *(_QWORD *)v20 )
          {
            v22 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v20 + 8);
          }
          if ( !v22 )
          {
            return (unsigned int)-1073741790;
          }
        }
      }
    }
  }
  return v9;
}
