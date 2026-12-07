/*
 * XREFs of DrvDbGetDriverDatabaseMappedPropertyKeys
 * Callers:
 *     DrvDbDispatchDriverDatabase
 * Callees:
 *     DrvDbFindDatabaseNode
 *     DrvDbGetDriverDatabaseCompositeMappedPropertyKeys
 *     DrvDbGetRegValueMappedPropertyKeys
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverDatabaseMappedPropertyKeys(
        __int64 *a1,
        const WCHAR *a2,
        HANDLE a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 v7; // r14
  int DriverDatabaseCompositeMappedPropertyKeys; // ebx
  __int64 v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  HANDLE v14; // rdx
  unsigned int v16; // [rsp+20h] [rbp-58h]
  unsigned int v17; // [rsp+50h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-20h] BYREF
  const UNICODE_STRING *v19; // [rsp+60h] [rbp-18h] BYREF
  HANDLE v20; // [rsp+68h] [rbp-10h] BYREF
  HANDLE v21; // [rsp+D0h] [rbp+58h]

  v21 = a3;
  v7 = a4;
  v19 = 0LL;
  Handle = 0LL;
  *a6 = 0;
  v20 = 0LL;
  v17 = 0;
  if ( !a3 )
  {
    DriverDatabaseCompositeMappedPropertyKeys = DrvDbOpenDriverDatabaseRegKey(a1, a2, 1u, 0, &Handle, 0LL);
    if ( DriverDatabaseCompositeMappedPropertyKeys < 0 )
    {
      goto LABEL_32;
    }
    a3 = Handle;
  }
  DriverDatabaseCompositeMappedPropertyKeys = DrvDbGetDriverDatabaseCompositeMappedPropertyKeys(
                                                (__int64)a1,
                                                a2,
                                                a3,
                                                a4,
                                                v16,
                                                v7,
                                                a5,
                                                a6);
  if ( DriverDatabaseCompositeMappedPropertyKeys >= 0 )
  {
    v10 = *a6;
    if ( (_DWORD)v10 )
    {
      if ( v7 )
      {
        v7 += 20 * v10;
      }
      v11 = (unsigned int)v10 <= a5 ? a5 - v10 : 0;
    }
    else
    {
      v11 = a5;
    }
    DriverDatabaseCompositeMappedPropertyKeys = DrvDbFindDatabaseNode((__int64)a1, a2, &v19);
    if ( DriverDatabaseCompositeMappedPropertyKeys >= 0 )
    {
      if ( (*(_DWORD *)&v19[4].Length & 0x10) != 0 )
      {
        DriverDatabaseCompositeMappedPropertyKeys = DrvDbOpenObjectRegKey(
                                                      a1,
                                                      a1[5],
                                                      1,
                                                      (__int64)a2,
                                                      1u,
                                                      0,
                                                      &v20,
                                                      0LL,
                                                      0LL);
        if ( DriverDatabaseCompositeMappedPropertyKeys < 0 )
        {
          goto LABEL_32;
        }
        DriverDatabaseCompositeMappedPropertyKeys = DrvDbGetRegValueMappedPropertyKeys(
                                                      v13,
                                                      v20,
                                                      (__int64)&off_140010690,
                                                      4u,
                                                      v7,
                                                      v11,
                                                      &v17);
        if ( DriverDatabaseCompositeMappedPropertyKeys < 0 )
        {
          goto LABEL_32;
        }
        if ( v17 )
        {
          if ( v7 )
          {
            v7 += 20LL * v17;
          }
          if ( v17 <= v11 )
          {
            v11 -= v17;
          }
          else
          {
            v11 = 0;
          }
          v12 = *a6 + v17;
          if ( (unsigned int)v12 < *a6 )
          {
            DriverDatabaseCompositeMappedPropertyKeys = -1073741675;
            *a6 = 0;
            goto LABEL_32;
          }
          *a6 = v12;
        }
        if ( (*(_DWORD *)&v19[4].Length & 4) != 0 )
        {
          DriverDatabaseCompositeMappedPropertyKeys = 0;
          goto LABEL_32;
        }
      }
      v14 = Handle;
      if ( v21 )
      {
        v14 = v21;
      }
      DriverDatabaseCompositeMappedPropertyKeys = DrvDbGetRegValueMappedPropertyKeys(
                                                    v12,
                                                    v14,
                                                    (__int64)&off_140010730,
                                                    0xCu,
                                                    v7,
                                                    v11,
                                                    a6);
      if ( DriverDatabaseCompositeMappedPropertyKeys >= 0 && a5 < *a6 )
      {
        DriverDatabaseCompositeMappedPropertyKeys = -1073741789;
      }
    }
  }
LABEL_32:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  return (unsigned int)DriverDatabaseCompositeMappedPropertyKeys;
}
