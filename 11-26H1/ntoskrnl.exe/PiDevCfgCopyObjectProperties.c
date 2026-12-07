/*
 * XREFs of PiDevCfgCopyObjectProperties
 * Callers:
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgConfigureDeviceDriverConfiguration
 *     PiDevCfgConfigureDeviceInterface
 *     PiDevCfgInitDriverDatabaseCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyKeys
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiPnpRtlSetObjectProperty
 *     ZwClose
 */

__int64 __fastcall PiDevCfgCopyObjectProperties(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        SIZE_T NumberOfBytes,
        const WCHAR *a6,
        int a7,
        void *a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  __int64 v11; // rax
  unsigned int v12; // r15d
  int ObjectPropertyKeys; // eax
  int ObjectProperty; // ebx
  PVOID Pool2; // r12
  int GenericStorePropertyKeys; // eax
  PVOID v22; // rdi
  __int64 v23; // r9
  ULONG v24; // edx
  HANDLE v25; // r9
  int v26; // eax
  __int64 v27; // r9
  HANDLE v28; // r9
  int v29; // [rsp+20h] [rbp-60h]
  int v30; // [rsp+20h] [rbp-60h]
  unsigned int v31; // [rsp+60h] [rbp-20h]
  int v32; // [rsp+64h] [rbp-1Ch] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-18h] BYREF
  HANDLE v34; // [rsp+70h] [rbp-10h] BYREF
  __int64 v35; // [rsp+78h] [rbp-8h]
  unsigned int v37; // [rsp+D8h] [rbp+58h] BYREF

  v11 = *(_QWORD *)&PiPnpRtlCtx;
  v12 = 0;
  v35 = *(_QWORD *)&PiPnpRtlCtx;
  Handle = 0LL;
  v34 = 0LL;
  v37 = 0;
  v32 = 1;
  LODWORD(NumberOfBytes) = 0;
  if ( !a4 )
  {
    ObjectProperty = PnpOpenObjectRegKey(a1, a2, a3, 33554433, 0, (__int64)&Handle);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_7;
    }
    v11 = v35;
  }
  if ( a8
    || (ObjectProperty = PnpOpenObjectRegKey(v11, (__int64)a6, a7, 33554433, 0, (__int64)&v34), ObjectProperty >= 0) )
  {
    if ( a3 )
    {
      v27 = (__int64)Handle;
      if ( a4 )
      {
        v27 = a4;
      }
      ObjectPropertyKeys = PnpGetObjectPropertyKeys(a1, a2, a3, v27, v29, 0, 0LL, 0, &v37);
    }
    else
    {
      ObjectPropertyKeys = PnpGetGenericStorePropertyKeys(a1, a4, 0LL, 0, 0LL, 0, &v37);
    }
    ObjectProperty = ObjectPropertyKeys;
    if ( (int)(ObjectPropertyKeys + 0x80000000) < 0 || ObjectPropertyKeys == -1073741789 )
    {
      if ( !v37 )
      {
        ObjectProperty = 0;
        goto LABEL_7;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20LL * v37, 'cdpP');
      if ( !Pool2 )
      {
        ObjectProperty = -1073741670;
        goto LABEL_7;
      }
      if ( a3 )
      {
        v23 = (__int64)Handle;
        if ( a4 )
        {
          v23 = a4;
        }
        GenericStorePropertyKeys = PnpGetObjectPropertyKeys(a1, a2, a3, v23, v30, 0, (__int64)Pool2, v37, &v37);
      }
      else
      {
        GenericStorePropertyKeys = PnpGetGenericStorePropertyKeys(a1, a4, 0LL, 0, (__int64)Pool2, v37, &v37);
      }
      ObjectProperty = GenericStorePropertyKeys;
      if ( GenericStorePropertyKeys < 0 )
      {
LABEL_19:
        ExFreePoolWithTag(Pool2, 0);
        goto LABEL_7;
      }
      v22 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'cdpP');
      if ( !v22 )
      {
LABEL_18:
        ObjectProperty = -1073741670;
        goto LABEL_19;
      }
      v24 = 256;
      v31 = 256;
      while ( 1 )
      {
        if ( v12 >= v37 )
        {
LABEL_39:
          ExFreePoolWithTag(v22, 0);
          goto LABEL_19;
        }
        if ( a9 )
        {
          if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)Pool2 + 20 * v12, a10) )
          {
            goto LABEL_37;
          }
          v24 = v31;
        }
        if ( a3 )
        {
          v28 = Handle;
          if ( a4 )
          {
            v28 = (HANDLE)a4;
          }
          ObjectProperty = PnpGetObjectProperty(
                             a1,
                             a2,
                             a3,
                             v28,
                             0LL,
                             (__int64)Pool2 + 20 * v12,
                             &v32,
                             v22,
                             v24,
                             (__int64)&NumberOfBytes,
                             a11);
          if ( ObjectProperty == -1073741822 )
          {
            goto LABEL_36;
          }
        }
        else
        {
          ObjectProperty = PnpGetGenericStoreProperty(
                             a1,
                             a4,
                             0LL,
                             (__int64)Pool2 + 20 * v12,
                             &v32,
                             (__int64)v22,
                             v24,
                             &NumberOfBytes);
        }
        if ( ObjectProperty == -1073741789 )
        {
          if ( (unsigned int)NumberOfBytes <= v31 )
          {
            ObjectProperty = -1073741595;
            goto LABEL_39;
          }
          ExFreePoolWithTag(v22, 0);
          v31 = NumberOfBytes;
          v22 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'cdpP');
          if ( !v22 )
          {
            goto LABEL_18;
          }
          ObjectProperty = 0;
          --v12;
        }
        else
        {
          if ( ObjectProperty < 0 )
          {
            goto LABEL_39;
          }
          v25 = v34;
          if ( a8 )
          {
            v25 = a8;
          }
          v26 = PiPnpRtlSetObjectProperty(
                  v35,
                  a6,
                  a7,
                  v25,
                  0LL,
                  (_DWORD *)Pool2 + 5 * v12,
                  v32,
                  (const wchar_t *)v22,
                  NumberOfBytes,
                  a11);
          ObjectProperty = v26;
          if ( v26 == -1073741790 )
          {
LABEL_36:
            ObjectProperty = 0;
            goto LABEL_37;
          }
          if ( v26 < 0 )
          {
            goto LABEL_39;
          }
        }
LABEL_37:
        v24 = v31;
        ++v12;
      }
    }
  }
LABEL_7:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v34 )
  {
    ZwClose(v34);
  }
  return (unsigned int)ObjectProperty;
}
