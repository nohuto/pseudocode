/*
 * XREFs of PiDmLookupObject
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmRemoveCacheReferenceForObject
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherInterfaceDeleteInfo
 * Callees:
 *     __security_check_cookie
 *     PsGetCurrentServerSiloGlobals
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDmLookupObject(__int64 a1, _WORD *a2)
{
  int v3; // r8d
  _WORD *v4; // rax
  __int64 v5; // rcx
  __int64 v7; // rdi
  int v8; // r10d
  unsigned __int16 *v9; // r11
  unsigned __int16 v10; // dx
  int v11; // ebx
  unsigned __int64 v12; // r9
  PVOID v13; // rax
  __int128 *Buffer; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+40h] [rbp-88h] BYREF
  __int128 v16; // [rsp+50h] [rbp-78h]
  __int128 v17; // [rsp+60h] [rbp-68h]
  __int128 v18; // [rsp+70h] [rbp-58h]
  __int128 v19; // [rsp+80h] [rbp-48h]
  __int128 v20; // [rsp+90h] [rbp-38h]
  __int128 v21; // [rsp+A0h] [rbp-28h]

  Buffer = &v15;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !a2 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(a1 + 208);
  v4 = a2;
  *(_QWORD *)&v16 = a2;
  v5 = 0x7FFFLL;
  HIDWORD(v16) = v3;
  while ( *v4 )
  {
    ++v4;
    if ( !--v5 )
    {
      return 0LL;
    }
  }
  if ( v3 == 3 && (unsigned __int16)(2 * (0x7FFF - v5)) <= 8u )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  DWORD2(v16) = v8;
  v11 = v10 >> 1;
  if ( v10 >= 2u )
  {
    do
    {
      v12 = *v9++;
      --v11;
      if ( (unsigned int)v12 >= 0x61 )
      {
        if ( (unsigned int)v12 > 0x7A )
        {
          if ( v7 )
          {
            if ( (unsigned __int16)v12 >= 0xC0u )
            {
              LOWORD(v12) = *(_WORD *)(v7
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(v7
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v7 + 2 * (v12 >> 8))))))
                          + v12;
            }
          }
        }
        else
        {
          LOWORD(v12) = v12 - 32;
        }
      }
      v8 = (unsigned __int16)v12 + 65599 * v8;
    }
    while ( v11 );
  }
  DWORD2(v16) = v8;
  v13 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), &Buffer);
  if ( v13 )
  {
    return *(_QWORD *)v13;
  }
  else
  {
    return 0LL;
  }
}
