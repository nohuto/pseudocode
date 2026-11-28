/*
 * XREFs of TcpIsnProcessorAddHandler @ 0x14016A1AC
 * Callers:
 *     TcpProcessorAddHandler @ 0x14016247C (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r12
  __int64 j; // rdi
  __int64 *v6; // rax
  unsigned int v7; // edi
  _QWORD *Pool2; // r14
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 *v11; // rdx
  __int64 v12; // r8
  __int64 i; // rbx
  void *v14; // rcx
  KIRQL v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  v15 = 0;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v15);
      v6 = (__int64 *)AfIsnListHead;
      v7 = 0;
      while ( v6 != &AfIsnListHead )
      {
        v6 = (__int64 *)*v6;
        ++v7;
      }
      RtlReleaseReadLock((__int64)&AfIsnLock, v15);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          v7);
      }
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL * v7, 1232102228LL);
      if ( Pool2 )
      {
        v9 = 0LL;
        if ( v7 )
        {
          while ( v2 >= 0 )
          {
            v10 = ExAllocatePool2(64LL, 80LL, 1232102228LL);
            Pool2[v9] = v10;
            if ( v10 )
            {
              *(_DWORD *)v10 = 1732584193;
              v2 = 0;
              *(_DWORD *)(v10 + 4) = -271733879;
              *(_DWORD *)(v10 + 8) = -1732584194;
              *(_DWORD *)(v10 + 12) = 271733878;
              *(_OWORD *)(v10 + 16) = Md5Buffer;
              *(_OWORD *)(v10 + 32) = xmmword_140235970;
              *(_OWORD *)(v10 + 48) = xmmword_140235980;
              *(_OWORD *)(v10 + 64) = xmmword_140235990;
              *(_QWORD *)(v10 + 72) = 448LL;
            }
            else
            {
              v2 = -1073741801;
            }
            v9 = (unsigned int)(v9 + 1);
            if ( (unsigned int)v9 >= v7 )
            {
              if ( v2 < 0 )
                break;
              goto LABEL_47;
            }
          }
        }
        else
        {
LABEL_47:
          RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v15);
          v11 = (__int64 *)AfIsnListHead;
          while ( v11 != &AfIsnListHead )
          {
            v12 = v11[3];
            v11 = (__int64 *)*v11;
            if ( !*(_QWORD *)(v12 + 8 * v3) )
            {
              LODWORD(v9) = v9 - 1;
              *(_QWORD *)(v12 + 8 * v3) = Pool2[(unsigned int)v9];
              Pool2[(unsigned int)v9] = 0LL;
            }
          }
          RtlReleaseReadLock((__int64)&AfIsnLock, v15);
        }
        for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
        {
          v14 = (void *)Pool2[i];
          if ( v14 )
            ExFreePoolWithTag(v14, 0);
        }
        ExFreePoolWithTag(Pool2, 0x49706354u);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v15);
      for ( j = AfIsnListHead; (__int64 *)j != &AfIsnListHead; j = *(_QWORD *)j )
      {
        if ( *(_QWORD *)(*(_QWORD *)(j + 24) + 8 * v3) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids,
              *(unsigned __int16 *)(j + 18));
          }
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(j + 24) + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(j + 24) + 8 * v3) = 0LL;
        }
      }
      RtlReleaseReadLock((__int64)&AfIsnLock, v15);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a2);
  }
  return 3221225485LL;
}
