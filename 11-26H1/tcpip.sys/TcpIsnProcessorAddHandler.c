/*
 * XREFs of TcpIsnProcessorAddHandler
 * Callers:
 *     TcpProcessorAddHandler
 * Callees:
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_d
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
  _DWORD *v10; // rax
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a1);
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, v7);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v7, 'IpcT');
      if ( Pool2 )
      {
        v9 = 0LL;
        if ( v7 )
        {
          while ( v2 >= 0 )
          {
            v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'IpcT');
            Pool2[v9] = v10;
            if ( v10 )
            {
              *v10 = 1732584193;
              v2 = 0;
              v10[1] = -271733879;
              v10[2] = -1732584194;
              v10[3] = 271733878;
              *((_OWORD *)v10 + 1) = Md5Buffer;
              *((_OWORD *)v10 + 2) = xmmword_140235970;
              *((_OWORD *)v10 + 3) = xmmword_140235980;
              *((_OWORD *)v10 + 4) = xmmword_140235990;
              *((_QWORD *)v10 + 9) = 448LL;
            }
            else
            {
              v2 = -1073741801;
            }
            v9 = (unsigned int)(v9 + 1);
            if ( (unsigned int)v9 >= v7 )
            {
              if ( v2 < 0 )
              {
                break;
              }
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
          {
            ExFreePoolWithTag(v14, 0);
          }
        }
        ExFreePoolWithTag(Pool2, 'IpcT');
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &v15);
      for ( j = AfIsnListHead; (__int64 *)j != &AfIsnListHead; j = *(_QWORD *)j )
      {
        if ( *(_QWORD *)(*(_QWORD *)(j + 24) + 8 * v3) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_4fa4b7493bf134097ba1fd1e08f93f73_Traceguids, a2);
  }
  return 3221225485LL;
}
