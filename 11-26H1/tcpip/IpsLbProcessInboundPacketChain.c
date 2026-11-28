/*
 * XREFs of IpsLbProcessInboundPacketChain @ 0x1401C2D74
 * Callers:
 *     IpsLbReceivePackets @ 0x1401C3210 (IpsLbReceivePackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall IpsLbProcessInboundPacketChain(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  char v7; // si
  _QWORD *v10; // rdx
  unsigned int v11; // ecx
  unsigned __int64 result; // rax
  int v13; // eax
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  unsigned int v16; // [rsp+40h] [rbp-21h]
  char v17; // [rsp+48h] [rbp-19h] BYREF
  int v18; // [rsp+49h] [rbp-18h]
  __int16 v19; // [rsp+4Dh] [rbp-14h]
  char v20; // [rsp+4Fh] [rbp-12h]
  _QWORD *v21; // [rsp+50h] [rbp-11h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-9h]
  __int64 v23; // [rsp+60h] [rbp-1h]
  char v24; // [rsp+68h] [rbp+7h] BYREF
  int v25; // [rsp+69h] [rbp+8h]
  __int16 v26; // [rsp+6Dh] [rbp+Ch]
  char v27; // [rsp+6Fh] [rbp+Eh]
  _QWORD *v28; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD *v29; // [rsp+78h] [rbp+17h]
  KIRQL v30; // [rsp+D0h] [rbp+6Fh] BYREF

  v30 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  v23 = 0LL;
  v7 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0LL;
  v22 = &v21;
  v29 = &v28;
  v16 = 0;
  v17 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_140231E88, &v30);
  if ( __PAIR64__(a4, a3) == (_QWORD)xmmword_140231EA0 )
  {
    a4 = DWORD1(xmmword_140231EB8);
    v7 = 1;
    a3 = xmmword_140231EB8;
  }
  RtlReleaseReadLock((__int64)&qword_140231E88, v30);
  v10 = *(_QWORD **)(a5 + 8);
  if ( a4 )
  {
    if ( v7 )
    {
      v29 = *(_QWORD **)(a5 + 16);
      v13 = 0;
      v28 = v10;
      while ( v10 )
      {
        v10 = (_QWORD *)*v10;
        ++v13;
      }
      LODWORD(v23) = v13 + v23;
      result = 0LL;
    }
    else
    {
      do
      {
        v14 = v10;
        v15 = v10;
        v10 = (_QWORD *)*v10;
        *v14 = 0LL;
        if ( (v14[24] & 1) != 0 )
        {
          *v29 = v15;
          LODWORD(v23) = v23 + 1;
          result = v16;
          v29 = v15;
        }
        else
        {
          *v22 = v15;
          result = v16 + 1;
          v22 = v15;
          ++v16;
        }
      }
      while ( v10 );
    }
  }
  else
  {
    v11 = 0;
    v22 = *(_QWORD **)(a5 + 16);
    v21 = v10;
    while ( v10 )
    {
      v10 = (_QWORD *)*v10;
      ++v11;
    }
    result = v11;
  }
  if ( v21 )
  {
    if ( v7 )
    {
      _InterlockedAdd64(&qword_140231EE8, result);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(a1 + 8) + 32LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v17);
    }
    else
    {
      _InterlockedAdd64(&qword_140231ED8, result);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(a1 + 8) + 40LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v17);
    }
  }
  if ( v28 )
  {
    _InterlockedAdd64(&qword_140231ED0, (unsigned int)v23);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)(a1 + 8) + 160LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             1,
             &v24);
  }
  return result;
}
