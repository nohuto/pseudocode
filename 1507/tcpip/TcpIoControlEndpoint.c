/*
 * XREFs of TcpIoControlEndpoint @ 0x1C0033050
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0032F80 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x1C006EC00 (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 *     TcpQuerySecurityEndpoint @ 0x1C0128AE0 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C0128C2C (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(unsigned __int16 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r8d
  KIRQL v7; // r14
  unsigned __int16 v8; // cx
  UCHAR v9; // dl
  KSPIN_LOCK v10; // rax
  __int128 *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r8d
  _WORD *v16; // rcx
  __int128 v17; // xmm0
  __int128 *v18; // rdx
  int v19; // r15d
  unsigned __int16 v20; // cx
  UCHAR v21; // cl
  int v22; // edi
  unsigned __int64 v24; // rdx
  unsigned __int16 v25; // r8
  _WORD *v26; // rax
  unsigned __int64 v27; // rcx
  UCHAR v28; // cl
  __int64 v29; // rcx
  __int128 *v30; // rdi
  __int64 v31; // r14
  __int64 v32; // r13
  __int64 v33; // rax
  _QWORD *v34; // rsi
  __int128 v35; // xmm0
  _QWORD *v36; // rbp
  __int64 v37; // r13
  _WORD *v38; // r14
  int v39; // eax
  int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  unsigned int SecurityEndpoint; // eax
  __int64 v45; // r9
  __int64 v46; // r8
  _QWORD *v47; // rax
  __int16 v48; // cx
  __int128 v49; // [rsp+30h] [rbp-58h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v6 = *((_DWORD *)SpinLock + 3);
        v7 = v5;
        if ( (v6 & 1) != 0 )
        {
          v8 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          if ( v8 >= 0x23u )
            v9 = 0;
          else
            v9 = sockaddr_size[v8];
          if ( a2[7] < (unsigned __int64)v9 )
          {
            v22 = -1073741789;
          }
          else
          {
            v10 = *((_QWORD *)SpinLock + 11);
            if ( v10 )
            {
              v41 = *(_QWORD *)(v10 + 16);
              v11 = *(__int128 **)v41;
              v12 = *(_DWORD *)(v41 + 8);
            }
            else
            {
              v11 = (__int128 *)&in6addr_any;
              if ( v8 != 23 )
                v11 = (__int128 *)&in4addr_any;
              v12 = 0;
            }
            v13 = SpinLock[53];
            v14 = a2[6];
            v15 = ((unsigned __int8)v6 >> 3) & 1;
            if ( v8 == 23 )
            {
              if ( (_BYTE)v15 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v11, v12, v13);
              }
              else
              {
                *(_WORD *)v14 = 23;
                v16 = (_WORD *)(v14 + 8);
                *(_WORD *)(v14 + 2) = v13;
                *(_DWORD *)(v14 + 4) = 0;
                v17 = *v11;
                *(_DWORD *)(v14 + 24) = v12;
                *(_OWORD *)(v14 + 8) = v17;
                if ( *(_BYTE *)(v14 + 8) == 0xFF )
                {
                  v19 = *(_BYTE *)(v14 + 9) & 0xF;
                }
                else
                {
                  v18 = (__int128 *)(v14 + 8);
                  if ( ((unsigned __int8)v16 & 1) != 0 )
                  {
                    v49 = v17;
                    v18 = &v49;
                  }
                  if ( (*(_BYTE *)v18 != 0xFE || (*((_BYTE *)v18 + 1) & 0xC0) != 0x80)
                    && (*(_WORD *)v18
                     || *((_WORD *)v18 + 1)
                     || *((_WORD *)v18 + 2)
                     || *((_WORD *)v18 + 3)
                     || *((_WORD *)v18 + 4)
                     || *((_WORD *)v18 + 5)
                     || *((_WORD *)v18 + 6)
                     || *((_WORD *)v18 + 7) != 256) )
                  {
                    if ( *(_BYTE *)v18 != 0xFE || (v19 = 5, (*((_BYTE *)v18 + 1) & 0xC0) != 0xC0) )
                      v19 = 14;
                  }
                  else
                  {
                    v19 = 2;
                  }
                }
                if ( !*v16
                  && !*(_WORD *)(v14 + 10)
                  && !*(_WORD *)(v14 + 12)
                  && !*(_WORD *)(v14 + 14)
                  && !*(_WORD *)(v14 + 16)
                  && !*(_WORD *)(v14 + 18)
                  && !*(_WORD *)(v14 + 20)
                  && *(_WORD *)(v14 + 22) == 256
                  || v19 == 14 )
                {
                  *(_DWORD *)(v14 + 24) = 0;
                }
                if ( *(_DWORD *)(v14 + 24) >> 28 == v19 )
                  *(_DWORD *)(v14 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(_DWORD *)(v14 + 4) = *(_DWORD *)v11;
              *(_WORD *)v14 = 2;
              *(_WORD *)(v14 + 2) = v13;
              *(_QWORD *)(v14 + 8) = 0LL;
            }
            v20 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
            if ( v20 >= 0x23u )
              v21 = 0;
            else
              v21 = sockaddr_size[v20];
            v22 = 0;
            a2[9] = v21;
          }
        }
        else
        {
          v22 = -1073741255;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
        return (unsigned int)v22;
      case 24:
        if ( a2[5] < 8uLL )
          return (unsigned int)-1073741306;
        v45 = a2[4];
        v46 = a2[1];
        a2[9] = 0LL;
        SecurityEndpoint = TcpSetSecurityEndpoint(SpinLock, *a2, v46, v45);
        break;
      case 32:
        if ( a2[7] < 8uLL )
          return (unsigned int)-1073741306;
        v42 = a2[6];
        v43 = a2[1];
        a2[9] = 0LL;
        SecurityEndpoint = TcpQuerySecurityEndpoint(SpinLock, *a2, v43, v42);
        break;
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          memset((void *)a2[6], 0, 0x38uLL);
          a2[9] = 56LL;
          return 0;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
    return SecurityEndpoint;
  }
  v24 = a2[5];
  v25 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
  if ( !v24 || (v26 = (_WORD *)a2[4]) == 0LL )
  {
    v22 = -1073741306;
    goto LABEL_54;
  }
  if ( *v26 == 2 )
  {
    v27 = 16LL;
  }
  else
  {
    if ( *v26 != 23 )
      return (unsigned int)-1073741305;
    v27 = 28LL;
  }
  if ( v24 < v27 )
    return (unsigned int)-1073741305;
  if ( v25 >= 0x23u )
    v28 = 0;
  else
    v28 = sockaddr_size[v25];
  if ( v24 < v28 )
    return (unsigned int)-1073741306;
  v22 = 0;
LABEL_54:
  if ( v22 >= 0 )
  {
    v29 = TcpEndpointWorkQueueContextPool;
    v30 = (__int128 *)a2[4];
    v31 = a2[1];
    v32 = *a2;
    a2[9] = 0LL;
    v33 = FsbAllocate(v29);
    v34 = (_QWORD *)v33;
    if ( v33 )
    {
      *(_QWORD *)(v33 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      *(_QWORD *)(v33 + 16) = v32;
      *(_QWORD *)(v33 + 24) = v31;
      v35 = *v30;
      if ( *(_WORD *)v30 == 2 )
      {
        *(_OWORD *)(v33 + 52) = v35;
      }
      else
      {
        *(_OWORD *)(v33 + 52) = v35;
        *(_QWORD *)(v33 + 68) = *((_QWORD *)v30 + 2);
        *(_DWORD *)(v33 + 76) = *((_DWORD *)v30 + 6);
      }
      *(_WORD *)(v33 + 80) = 0;
      *(_QWORD *)(v33 + 88) = 0LL;
      v22 = 259;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v33);
      }
      else
      {
        *(_QWORD *)v33 = 0LL;
        do
        {
          v36 = v34;
          v34 = (_QWORD *)*v34;
          v37 = v36[1];
          KeWaitForSingleObject((PVOID)(v37 + 232), Executive, 0, 0, 0LL);
          v38 = (_WORD *)v36 + 26;
          if ( *((_WORD *)v36 + 26) == 23
            && !*((_WORD *)v36 + 30)
            && !*((_WORD *)v36 + 31)
            && !*((_WORD *)v36 + 32)
            && !*((_WORD *)v36 + 33)
            && !*((_WORD *)v36 + 34)
            && *((_WORD *)v36 + 35) == 0xFFFF )
          {
            v47 = (_QWORD *)((char *)v36 + 60);
            if ( *v38 != 23 )
              v47 = v36 + 7;
            v48 = *((_WORD *)v36 + 27);
            *((_DWORD *)v36 + 14) = *((_DWORD *)v47 + 3);
            *v38 = 2;
            *((_WORD *)v36 + 27) = v48;
            *(_QWORD *)((char *)v36 + 60) = 0LL;
            *((_BYTE *)v36 + 81) = 1;
          }
          v39 = AleInspectBindRequest(
                  *(_QWORD *)(v37 + 72),
                  (unsigned int)TcpBindEndpointRequestInspectComplete,
                  (_DWORD)v36,
                  (int)v36 + 52,
                  (__int64)(v36 + 11),
                  (__int64)(v36 + 10));
          if ( v39 != 259 )
          {
            LOBYTE(v40) = *((_BYTE *)v36 + 80);
            TcpBindEndpointRequestInspectComplete((_DWORD)v36, v39, v40, (_DWORD)v36 + 52, v36[11]);
          }
        }
        while ( v34 );
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v22;
}
