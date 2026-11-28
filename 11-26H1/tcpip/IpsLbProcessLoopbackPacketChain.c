/*
 * XREFs of IpsLbProcessLoopbackPacketChain @ 0x1401C2F54
 * Callers:
 *     IpsLbReceivePackets @ 0x1401C3210 (IpsLbReceivePackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IpsLbCloneLoopbackPacket @ 0x1401C2CC8 (IpsLbCloneLoopbackPacket.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall IpsLbProcessLoopbackPacketChain(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  bool v8; // r15
  __int64 *v9; // rbx
  __int64 *v10; // rsi
  __int64 v11; // rcx
  unsigned __int64 result; // rax
  _QWORD *v13; // rcx
  int v14; // edx
  _QWORD *v15; // rax
  KIRQL v16[8]; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v17; // [rsp+38h] [rbp-99h]
  char v18; // [rsp+40h] [rbp-91h] BYREF
  int v19; // [rsp+41h] [rbp-90h]
  __int16 v20; // [rsp+45h] [rbp-8Ch]
  char v21; // [rsp+47h] [rbp-8Ah]
  _QWORD *i; // [rsp+48h] [rbp-89h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp-81h]
  __int64 *v24; // [rsp+58h] [rbp-79h] BYREF
  __int64 v25; // [rsp+60h] [rbp-71h]
  char v26; // [rsp+68h] [rbp-69h] BYREF
  int v27; // [rsp+69h] [rbp-68h]
  __int16 v28; // [rsp+6Dh] [rbp-64h]
  char v29; // [rsp+6Fh] [rbp-62h]
  __int64 v30; // [rsp+70h] [rbp-61h] BYREF
  __int64 *v31; // [rsp+78h] [rbp-59h]
  __int64 v32; // [rsp+80h] [rbp-51h]
  char v33; // [rsp+88h] [rbp-49h] BYREF
  int v34; // [rsp+89h] [rbp-48h]
  __int16 v35; // [rsp+8Dh] [rbp-44h]
  char v36; // [rsp+8Fh] [rbp-42h]
  __int64 v37; // [rsp+90h] [rbp-41h] BYREF
  __int64 *v38; // [rsp+98h] [rbp-39h]
  _OWORD v39[2]; // [rsp+A0h] [rbp-31h] BYREF
  __int128 v40; // [rsp+C0h] [rbp-11h]
  unsigned __int64 v41; // [rsp+D0h] [rbp-1h] BYREF
  int v42; // [rsp+D8h] [rbp+7h]
  __int16 v43; // [rsp+DCh] [rbp+Bh]
  __int16 v44; // [rsp+DEh] [rbp+Dh]

  v19 = 0;
  v20 = 0;
  v21 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v23 = &i;
  v31 = &v30;
  v38 = &v37;
  v42 = OutboundDstMac;
  v43 = 4660;
  v16[0] = 0;
  v44 = 0;
  v17 = 0LL;
  v18 = 0;
  i = 0LL;
  v25 = 0LL;
  v26 = 0;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v37 = 0LL;
  v41 = __PAIR64__(a4, a3);
  RtlAcquireReadLock((volatile signed __int32 *)&qword_140231E88, v16);
  v8 = a4 == DWORD1(xmmword_140231EA0);
  if ( a4 == DWORD1(xmmword_140231EB8) )
    v41 = xmmword_140231EA0;
  RtlReleaseReadLock((__int64)&qword_140231E88, v16[0]);
  if ( !v8 && HIDWORD(v41) )
  {
    v9 = *(__int64 **)(a5 + 8);
    memset(v39, 0, sizeof(v39));
    v24 = 0LL;
    v40 = 0LL;
    while ( 1 )
    {
      v10 = (__int64 *)*v9;
      v11 = v9[1];
      *v9 = 0LL;
      if ( (int)NetioParseIpFieldsFromNetBuffer(v11, *a1, v39) >= 0 && (DWORD2(v40) == 6 || DWORD2(v40) == 17) )
      {
        v24 = 0LL;
        IpsLbCloneLoopbackPacket((__int64)a1, a2, (__int64)v9, (__int64 *)&v24);
        if ( !v24 )
        {
          result = (unsigned __int64)v23;
          *v23 = v9;
          return result;
        }
        *v38 = (__int64)v24;
        LODWORD(v32) = v32 + 1;
        v38 = v24;
        *v31 = (__int64)v9;
        LODWORD(v25) = v25 + 1;
        result = (unsigned int)v17;
        v31 = v9;
      }
      else
      {
        *v23 = v9;
        result = (unsigned int)(v17 + 1);
        v23 = v9;
        LODWORD(v17) = v17 + 1;
      }
      v9 = v10;
      if ( !v10 )
      {
        v13 = i;
        goto LABEL_18;
      }
    }
  }
  v13 = *(_QWORD **)(a5 + 8);
  v14 = 0;
  v23 = *(_QWORD **)(a5 + 16);
  v15 = v13;
  for ( i = v13; v15; ++v14 )
    v15 = (_QWORD *)*v15;
  result = (unsigned int)(v14 + v17);
  LODWORD(v17) = v14 + v17;
LABEL_18:
  if ( v13 )
  {
    _InterlockedAdd64(&qword_140231ED8, result);
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*((_QWORD *)a1 + 1) + 40LL))(
               *((_QWORD *)a1 + 4),
               a2,
               &v18);
  }
  if ( v30 )
  {
    _InterlockedAdd64(&qword_140231EE0, (unsigned int)v25);
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(*((_QWORD *)a1 + 1) + 64LL))(*((_QWORD *)a1 + 4), &v26);
  }
  if ( v37 )
  {
    _InterlockedAdd64(&qword_140231EC8, (unsigned int)v32);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, char *, __int64, unsigned __int64 *))(*((_QWORD *)a1 + 1) + 152LL))(
             *((_QWORD *)a1 + 4),
             a2,
             &v33,
             8LL,
             &v41);
  }
  return result;
}
