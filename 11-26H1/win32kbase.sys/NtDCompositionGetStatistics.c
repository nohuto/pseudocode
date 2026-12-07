/*
 * XREFs of NtDCompositionGetStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetStatistics(
        volatile void *Source,
        volatile void *a2,
        unsigned int a3,
        __int64 a4,
        volatile void *a5)
{
  unsigned int v6; // edi
  int v7; // ebx
  unsigned __int64 v8; // r15
  char *v9; // rsi
  __int64 v10; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // rax
  struct DirectComposition::CConnection *v12; // r14
  char v13; // r13
  char *v14; // r12
  unsigned __int64 v15; // r12
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  __int64 v18; // rdx
  char *v19; // r8
  __int64 v20; // rax
  __int64 v21; // r15
  unsigned int i; // r14d
  int v24; // [rsp+20h] [rbp-138h] BYREF
  char *v25; // [rsp+28h] [rbp-130h]
  unsigned int v26; // [rsp+30h] [rbp-128h]
  unsigned int v27; // [rsp+40h] [rbp-118h]
  __int64 Destination; // [rsp+48h] [rbp-110h] BYREF
  __int64 v29; // [rsp+50h] [rbp-108h]
  volatile void *v30; // [rsp+58h] [rbp-100h]
  __int64 v31; // [rsp+60h] [rbp-F8h]
  volatile void *v32; // [rsp+68h] [rbp-F0h]
  volatile void *v33; // [rsp+70h] [rbp-E8h]
  __int64 v34; // [rsp+78h] [rbp-E0h]
  __int128 Sourcea; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+90h] [rbp-C8h]
  _BYTE v37[112]; // [rsp+A0h] [rbp-B8h] BYREF

  v31 = a4;
  v30 = a2;
  v33 = a2;
  v6 = a3;
  v26 = a3;
  v34 = a4;
  v32 = a5;
  v7 = 0;
  v8 = 0LL;
  v29 = 0LL;
  v9 = 0LL;
  v25 = 0LL;
  Sourcea = 0LL;
  v36 = 0LL;
  v24 = 0;
  if ( Source && a2 && (a4 || !a3) )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v8 = Destination;
    v29 = Destination;
  }
  else
  {
    v7 = -1073741811;
  }
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      v6 = 256;
      if ( a3 <= 0x100 )
      {
        v6 = a3;
      }
      if ( v6 <= 4 )
      {
        v9 = v37;
      }
      else
      {
        v9 = (char *)Win32AllocPoolImpl(256LL, 28LL * v6, 1633960772LL);
        if ( !v9 )
        {
          v7 = -1073741801;
        }
      }
      v25 = v9;
    }
    if ( v7 >= 0 )
    {
      KeEnterCriticalRegion();
      DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v10);
      v12 = DefaultConnection;
      if ( DefaultConnection )
      {
        v13 = 0;
        v14 = (char *)DefaultConnection + 376;
        ExAcquirePushLockSharedEx((PULONG_PTR)DefaultConnection + 47, 0);
        v14[8] = 0;
        v15 = 528 * (v8 % 0x12C);
        if ( *(_QWORD *)((char *)v12 + v15 + 432) == v8 )
        {
          Sourcea = *(_OWORD *)((char *)v12 + v15 + 440);
          v36 = *(_QWORD *)((char *)v12 + v15 + 456);
          v16 = 0;
          v17 = v6;
          if ( v6 >= *(_DWORD *)((char *)v12 + v15 + 428) )
          {
            v17 = *(_DWORD *)((char *)v12 + v15 + 428);
          }
          if ( v17 )
          {
            v18 = 0LL;
            v19 = v9;
            do
            {
              v20 = *(_QWORD *)((char *)v12 + v15 + 464);
              *(_OWORD *)v19 = *(_OWORD *)(v18 + v20);
              *((_QWORD *)v19 + 2) = *(_QWORD *)(v18 + v20 + 16);
              *((_DWORD *)v19 + 6) = *(_DWORD *)(v18 + v20 + 24);
              ++v16;
              v18 += 120LL;
              v19 += 28;
            }
            while ( v16 < v17 );
          }
          if ( v16 < v6 )
          {
            memset(&v9[28 * v16], 0, 28LL * (v6 - v16));
          }
          v24 = *(_DWORD *)((char *)v12 + v15 + 428);
          v13 = 1;
        }
        DirectComposition::CPushLockCriticalSection::Release((struct DirectComposition::CConnection *)((char *)v12 + 376));
        if ( !v13 )
        {
          v7 = -1073741275;
        }
        DirectComposition::CConnection::Release(v12);
      }
      else
      {
        v7 = -1073741790;
      }
      KeLeaveCriticalRegion();
      if ( v7 >= 0 )
      {
        RtlCopyToUser(v30, &Sourcea, 0x18uLL);
        v21 = v31;
        if ( v31 )
        {
          for ( i = 0; ; ++i )
          {
            v27 = i;
            if ( i >= v6 )
            {
              break;
            }
            RtlCopyToUser((volatile void *)(v21 + 28LL * i), &v9[28 * i], 0x1CuLL);
          }
        }
        if ( v32 )
        {
          RtlCopyToUser(v32, &v24, 4uLL);
        }
      }
    }
  }
  if ( v9 && v9 != v37 )
  {
    GreDeleteFastMutex(v9);
  }
  return (unsigned int)v7;
}
