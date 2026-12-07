/*
 * XREFs of _PnpGetObjectPropertyKeysWorker
 * Callers:
 *     _PnpGetObjectPropertyKeys
 * Callees:
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetMappedPropertyKeysDispatch
 *     _PnpOpenObjectRegKey
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectPropertyKeysWorker(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        const WCHAR *a5,
        char a6,
        __int64 a7,
        unsigned int a8,
        _DWORD *a9,
        __int16 a10)
{
  signed int MappedPropertyKeysDispatch; // ebx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // edx
  unsigned int v20; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-14h] BYREF
  HANDLE Handle[2]; // [rsp+58h] [rbp-10h] BYREF

  Handle[0] = 0LL;
  v20 = 0;
  v21 = 0;
  if ( a10 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    *a9 = 0;
    if ( a4
      || (MappedPropertyKeysDispatch = PnpOpenObjectRegKey(a1, a2, a3, 33554433, 0, (__int64)Handle),
          MappedPropertyKeysDispatch >= 0) )
    {
      MappedPropertyKeysDispatch = PnpGetMappedPropertyKeysDispatch(
                                     a1,
                                     a2,
                                     a3,
                                     a4,
                                     (__int64)a5,
                                     a6,
                                     a7,
                                     a8,
                                     (__int64)&v20);
      if ( (unsigned int)(MappedPropertyKeysDispatch + 1073741790) <= 1 || !MappedPropertyKeysDispatch )
      {
        if ( v20 >= a8 )
        {
          v15 = 0LL;
          v16 = 0;
        }
        else
        {
          v15 = a7 + 20LL * v20;
          v16 = a8 - v20;
        }
        v17 = (__int64)Handle[0];
        if ( a4 )
        {
          v17 = a4;
        }
        MappedPropertyKeysDispatch = PnpGetGenericStorePropertyKeys(a1, v17, a5, a6, v15, v16, &v21);
        if ( (unsigned int)(MappedPropertyKeysDispatch + 1073741790) <= 1 || !MappedPropertyKeysDispatch )
        {
          v18 = v20 + v21;
          *a9 = v20 + v21;
          MappedPropertyKeysDispatch = a8 < v18 ? 0xC0000023 : 0;
        }
      }
    }
    if ( Handle[0] )
    {
      ZwClose(Handle[0]);
    }
  }
  return (unsigned int)MappedPropertyKeysDispatch;
}
