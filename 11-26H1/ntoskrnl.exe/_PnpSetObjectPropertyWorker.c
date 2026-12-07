/*
 * XREFs of _PnpSetObjectPropertyWorker
 * Callers:
 *     _PnpSetObjectProperty
 * Callees:
 *     _PnpObjectRaisePropertyChangeEvent
 *     _PnpOpenObjectRegKey
 *     _PnpSetGenericStoreProperty
 *     _PnpSetMappedPropertyDispatch
 *     _PnpValidatePropertyData
 *     ZwClose
 */

__int64 __fastcall PnpSetObjectPropertyWorker(
        __int64 a1,
        const wchar_t *a2,
        unsigned int a3,
        void *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7,
        __int64 a8,
        ULONG SecurityDescriptorLength,
        int a10)
{
  __int64 *v14; // r15
  int v15; // ebx
  int v16; // eax
  HANDLE v17; // rdx
  HANDLE v18; // r9
  HANDLE Handle[11]; // [rsp+50h] [rbp-58h] BYREF

  Handle[0] = 0LL;
  if ( (_WORD)a10 || !a8 && SecurityDescriptorLength )
  {
    return (unsigned int)-1073741811;
  }
  v14 = (__int64 *)(a8 & -(__int64)(SecurityDescriptorLength != 0));
  v15 = PnpValidatePropertyData(v14, SecurityDescriptorLength, a7);
  if ( v15 >= 0 )
  {
    v16 = PnpSetMappedPropertyDispatch(
            a1,
            (__int64)a2,
            a3,
            (__int64)a4,
            (__int64)a5,
            a6,
            a7,
            (__int64)v14,
            SecurityDescriptorLength,
            a10);
    v15 = v16;
    if ( v16 >= 0 )
    {
      if ( (int)a3 >= 7 )
      {
        PnpObjectRaisePropertyChangeEvent(a1, a2, a3, a4, (__int64)a5, a6);
      }
      goto LABEL_12;
    }
    if ( v16 == -1073741802 )
    {
      if ( a4 )
      {
        v17 = a4;
        goto LABEL_8;
      }
      v15 = PnpOpenObjectRegKey(a1, (__int64)a2, a3, 33554439, 0, (__int64)Handle);
      if ( v15 >= 0 )
      {
        v17 = Handle[0];
LABEL_8:
        v15 = PnpSetGenericStoreProperty(a1, (__int64)v17, a5, a6, a7, v14, SecurityDescriptorLength);
        if ( v15 >= 0 )
        {
          v18 = Handle[0];
          if ( a4 )
          {
            v18 = a4;
          }
          PnpObjectRaisePropertyChangeEvent(a1, a2, a3, v18, (__int64)a5, a6);
        }
      }
    }
  }
LABEL_12:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v15;
}
