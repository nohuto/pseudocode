/*
 * XREFs of ViDeadlockCertify
 * Callers:
 *     ViDeadlockAnalyze
 * Callees:
 *     <none>
 */

__int64 __fastcall ViDeadlockCertify(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // r10
  int *v4; // rdx
  int v5; // r9d
  int v6; // ecx
  unsigned int i; // r8d
  __int64 v8; // r9
  int v9; // ebx
  int v10; // ebx
  _QWORD *j; // r8
  int v12; // r11d
  _QWORD *k; // r9

  if ( VfWin32kDllBase
    && VfWin32kDllBase <= a1
    && VfWin32kDllBase + (unsigned __int64)(unsigned int)VfWin32kSizeOfImage > a1
    && *(_BYTE *)(*(_QWORD *)(a2 + 64) + 48LL) )
  {
    return 0LL;
  }
  LODWORD(v3) = *((_DWORD *)ViDeadlockGlobals + 8216);
  if ( (unsigned int)v3 >= 3 )
  {
    if ( (v4 = *(int **)(*((_QWORD *)ViDeadlockGlobals + 4110) + 56LL),
          v5 = **(_DWORD **)(*((_QWORD *)ViDeadlockGlobals + 4109) + 56LL),
          v5 == 5)
      && *v4 == 6
      || (v6 = *v4, *v4 == 5) && v5 == 6 )
    {
      if ( VfTcpIpDllBase
        && VfTcpIpDllBase <= a1
        && VfTcpIpDllBase + (unsigned __int64)(unsigned int)VfTcpIpSizeOfImage > a1 )
      {
        return 0LL;
      }
      if ( VfTdxDllBase && VfTdxDllBase <= a1 && VfTdxDllBase + (unsigned __int64)(unsigned int)VfTdxSizeOfImage > a1 )
      {
        return 0LL;
      }
      v6 = *v4;
      if ( VfMrxsmbDllBase )
      {
        if ( VfMrxsmbDllBase <= a1 && VfMrxsmbDllBase + (unsigned __int64)(unsigned int)VfMrxsmbSizeOfImage > a1 )
        {
          return 0LL;
        }
      }
    }
    if ( v5 == 1
      && v6 == 1
      && (VfTmDllBase && VfTmDllBase <= a1 && VfTmDllBase + (unsigned __int64)(unsigned int)VfTmSizeOfImage > a1
       || VfKsDllBase && VfKsDllBase <= a1 && VfKsDllBase + (unsigned __int64)(unsigned int)VfKsSizeOfImage > a1) )
    {
      return 0LL;
    }
  }
  for ( i = 1; i < (unsigned int)v3; ++i )
  {
    v8 = *((_QWORD *)ViDeadlockGlobals + i + 4108);
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)ViDeadlockGlobals + i + 4109) + 56LL) + 8LL) == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 8LL)
      && (*(_DWORD *)(v8 + 72) & 2) != 0 )
    {
      return 0LL;
    }
  }
  while ( (unsigned int)v3 > 1 )
  {
    v9 = v3;
    v3 = (unsigned int)(v3 - 1);
    v10 = v9 - 2;
    for ( j = (_QWORD *)**((_QWORD **)ViDeadlockGlobals + v3 + 4109); j; j = (_QWORD *)*j )
    {
      v12 = v10;
      while ( v12 )
      {
        for ( k = (_QWORD *)**((_QWORD **)ViDeadlockGlobals + (unsigned int)--v12 + 4109); k; k = (_QWORD *)*k )
        {
          if ( *(_QWORD *)(k[7] + 8LL) == *(_QWORD *)(j[7] + 8LL) )
          {
            ++*((_DWORD *)ViDeadlockGlobals + 8207);
            return 0LL;
          }
        }
      }
    }
  }
  return 1LL;
}
