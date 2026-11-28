/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C0009960
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00ADB4C (ProcessNDRecvControlIcmp.c)
 *     WfpGetConnectionContext @ 0x1C0138FD0 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleFindRemoteEndpoint @ 0x1C0009E20 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        _DWORD *a8,
        int a9,
        char a10,
        unsigned int a11,
        _BYTE *a12,
        __int64 *a13)
{
  char v14; // si
  int v18; // eax
  int *v19; // rcx
  __int64 v20; // r10
  unsigned int v21; // edx
  char *v22; // r9
  char *v23; // r11
  char v24; // cl
  char v25; // al
  _BYTE *v26; // rax
  struct _LOCK_STATE_EX *v27; // [rsp+20h] [rbp-C8h]
  struct _LOCK_STATE_EX *v28; // [rsp+20h] [rbp-C8h]
  bool v29; // [rsp+60h] [rbp-88h]
  char v31; // [rsp+68h] [rbp-80h]
  __int64 v32; // [rsp+70h] [rbp-78h] BYREF
  int v33; // [rsp+78h] [rbp-70h] BYREF
  __int64 v34; // [rsp+80h] [rbp-68h]
  char v35; // [rsp+88h] [rbp-60h] BYREF
  __int64 v36; // [rsp+89h] [rbp-5Fh]
  int v37; // [rsp+91h] [rbp-57h]
  __int16 v38; // [rsp+95h] [rbp-53h]
  char v39; // [rsp+97h] [rbp-51h]

  v14 = 0;
  v34 = a6;
  if ( a12 )
    *a12 = 0;
  if ( a13 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
      return v14;
    v29 = a10 && a9 == 1;
    LOWORD(v27) = a5;
    if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, v27, a6, a7, (__int64)a8) && *a13 )
    {
      v14 = 1;
      if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !a12 )
        return v14;
      goto LABEL_71;
    }
    if ( v29 && (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
      return 0;
    v18 = *(_DWORD *)(a1 + 32);
    if ( (v18 & 0x80u) == 0 || *a8 || (v18 & 0x4000) != 0 && (v18 & 0x8000) != 0 )
      return v14;
    v19 = &v33;
    v36 = 0LL;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v32 = *(_QWORD *)a8;
    if ( a2 != 2 )
      v19 = (int *)&v35;
    v33 = 0;
    v31 = (char)v19;
    v35 = 0;
    LODWORD(v32) = 0;
    if ( !a10 && (unsigned int)(*(_DWORD *)(a4 + 24) - 3) <= 1 )
    {
      LOWORD(v28) = a5;
      if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, v28, (char)v19, 0, (__int64)&v32) && *a13 )
        return 1;
      LOBYTE(v19) = v31;
    }
    if ( v29
      || (LOWORD(v28) = a5, WfpAleFindRemoteEndpoint(a1, a2, a3, a4, v28, (char)v19, 0, (__int64)&v32))
      || (v20 = *a13) == 0 )
    {
LABEL_28:
      if ( *(_DWORD *)(a4 + 24) == 1 )
      {
        if ( (*(_DWORD *)(a1 + 36) & 0x40000) != 0 )
        {
          LOWORD(v28) = a5;
          if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, v28, v31, 0, (__int64)a8) )
          {
            if ( *a13 )
            {
              v14 = 1;
              if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !a12 )
                return v14;
              *a12 = 1;
              v14 = 0;
            }
          }
        }
        if ( *(_DWORD *)(a4 + 24) == 1 )
        {
          LOWORD(v28) = a5;
          if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, v28, v31, a7, (__int64)a8) )
          {
            if ( *a13 )
            {
              v14 = 1;
              if ( (*(_DWORD *)(*a13 + 32) & 0xC000) == 0xC000 )
              {
                if ( a12 )
                {
LABEL_71:
                  *a12 = 1;
                  return 0;
                }
              }
            }
          }
        }
      }
      return v14;
    }
    if ( !a10 && (*(_BYTE *)(v20 + 452) & 8) == 0 )
    {
      v21 = a11;
      v22 = (char *)v34;
      v23 = **(char ***)(a4 + 16);
      if ( a11 > 8 )
      {
        while ( 1 )
        {
          v24 = *v22++;
          v25 = *v23++;
          if ( v24 != v25 )
            break;
          v21 -= 8;
          if ( v21 <= 8 )
            goto LABEL_39;
        }
      }
      else
      {
LABEL_39:
        if ( !v21 || (unsigned __int8)*v22 >> (8 - v21) == (unsigned __int8)*v23 >> (8 - v21) )
          return 1;
      }
      if ( a7 == 17152 )
      {
        if ( a5 != 17408 || a2 != 2 || **(_DWORD **)(v20 + 440) )
        {
LABEL_45:
          WfpAleDecrementWaitRef(v20 + 104);
          *a13 = 0LL;
          goto LABEL_28;
        }
      }
      else
      {
        if ( a7 != 8962 )
          goto LABEL_45;
        if ( a5 != 8706 )
          goto LABEL_45;
        if ( a2 != 23 )
          goto LABEL_45;
        v26 = *(_BYTE **)(v20 + 440);
        if ( *v26 != 0xFE || (v26[1] & 0xC0) != 0x80 )
          goto LABEL_45;
      }
    }
    return 1;
  }
  return 0;
}
