/*
 * XREFs of RegCreateKeyExInternalW @ 0x1800348C0
 * Callers:
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 * Callees:
 *     MapSAToRpcSA @ 0x1800315B8 (MapSAToRpcSA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     LocalBaseRegCreateKey @ 0x1800C371C (LocalBaseRegCreateKey.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r14
  unsigned int Key; // edi
  int inited; // eax
  PVOID *v15; // rsi
  __int64 v16; // r15
  unsigned __int64 v18; // r15
  unsigned int v19; // [rsp+50h] [rbp-88h]
  int v20; // [rsp+58h] [rbp-80h] BYREF
  _UNICODE_STRING v21; // [rsp+60h] [rbp-78h] BYREF
  __int64 v22; // [rsp+70h] [rbp-68h] BYREF
  _BYTE *v23; // [rsp+78h] [rbp-60h]
  __int64 v24; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v26[40]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v27; // [rsp+E0h] [rbp+8h] BYREF

  v27 = a1;
  v24 = 0LL;
  v22 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v12 = a8;
    if ( a8 )
    {
      Key = MapPredefinedHandleInternal(a1, &v27, &v24, &v22);
      v19 = Key;
      if ( Key )
        goto LABEL_17;
      inited = RtlInitUnicodeStringEx(&DestinationString, a2);
      if ( inited >= 0 )
      {
        DestinationString.Length += 2;
        if ( !a4 )
        {
          *(_DWORD *)&v21.Length = 0;
          v21.Buffer = 0LL;
LABEL_11:
          if ( !a7 )
          {
            v15 = 0LL;
            v23 = 0LL;
LABEL_13:
            v16 = v27;
            if ( (v27 & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
              {
                v20 = 0;
                v18 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
                if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
                  || (unsigned int)BaseRegGetVersion(v18, &v20)
                  || v20 != 6 )
                {
                  a6 &= 0xFFFFFCFF;
                }
                Key = BaseRegCreateKey(v18, &DestinationString, &v21, a5, a6, v15, v12, a9);
                v19 = Key;
                if ( !Key )
                  *v12 |= 1uLL;
              }
            }
            else
            {
              Key = LocalBaseRegCreateKey(
                      v27,
                      (unsigned int)&DestinationString,
                      (unsigned int)&v21,
                      a5,
                      a6,
                      (__int64)v15,
                      (__int64)v12,
                      a9,
                      a10);
              v19 = Key;
            }
            if ( v15 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
              Key = v19;
            }
            goto LABEL_17;
          }
          v15 = (PVOID *)v26;
          v23 = v26;
          Key = MapSAToRpcSA(a7, (__int64)v26);
          v19 = Key;
          if ( !Key )
            goto LABEL_13;
LABEL_17:
          CLOSE_LOCAL_HANDLE_INTERNAL(v24, v22);
          return Key;
        }
        inited = RtlInitUnicodeStringEx(&v21, a4);
        if ( inited >= 0 )
        {
          v21.Length += 2;
          goto LABEL_11;
        }
      }
      Key = RtlNtStatusToDosError(inited);
      goto LABEL_17;
    }
  }
  return 1010LL;
}
