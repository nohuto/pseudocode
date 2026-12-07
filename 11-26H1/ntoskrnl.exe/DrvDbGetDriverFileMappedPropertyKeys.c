/*
 * XREFs of DrvDbGetDriverFileMappedPropertyKeys
 * Callers:
 *     DrvDbDispatchDriverFile
 * Callees:
 *     DrvDbGetCompositeMappedPropertyKeys
 *     DrvDbGetRegValueMappedPropertyKeys
 *     DrvDbOpenDriverFileRegKey
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverFileMappedPropertyKeys(
        __int64 *a1,
        __int64 a2,
        HANDLE a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 v8; // r14
  __int64 v10; // rcx
  int CompositeMappedPropertyKeys; // ebx
  ACCESS_MASK v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // edi
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF

  Handle = 0LL;
  *a6 = 0;
  v8 = a4;
  CompositeMappedPropertyKeys = DrvDbGetCompositeMappedPropertyKeys(
                                  (__int64)a1,
                                  (__int64)&off_140E0A5C0,
                                  1u,
                                  a4,
                                  a5,
                                  a6);
  if ( CompositeMappedPropertyKeys < 0 )
  {
    return (unsigned int)CompositeMappedPropertyKeys;
  }
  v14 = *a6;
  if ( (_DWORD)v14 )
  {
    if ( v13 )
    {
      v10 = 5 * v14;
      v8 = v13 + 20 * v14;
    }
    if ( (unsigned int)v14 <= a5 )
    {
      v15 = a5 - v14;
    }
    else
    {
      v15 = 0;
    }
  }
  else
  {
    v15 = a5;
  }
  if ( a3 )
  {
    goto LABEL_12;
  }
  CompositeMappedPropertyKeys = DrvDbOpenDriverFileRegKey(a1, a2, v12, 0, &Handle, 0LL);
  if ( CompositeMappedPropertyKeys >= 0 )
  {
    a3 = Handle;
LABEL_12:
    CompositeMappedPropertyKeys = DrvDbGetRegValueMappedPropertyKeys(v10, a3, (__int64)&off_140005F70, 2u, v8, v15, a6);
    if ( CompositeMappedPropertyKeys >= 0 && a5 < *a6 )
    {
      CompositeMappedPropertyKeys = -1073741789;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CompositeMappedPropertyKeys;
}
