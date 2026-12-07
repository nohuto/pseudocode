/*
 * XREFs of PopDirectedDripsInitializeDeviceTree
 * Callers:
 *     PopDirectedDripsInitializeBroadcast
 * Callees:
 *     <none>
 */

_QWORD *PopDirectedDripsInitializeDeviceTree()
{
  volatile signed __int32 *i; // rcx
  _QWORD *result; // rax
  unsigned int v2; // eax
  volatile signed __int32 *v3; // rax
  char v4; // r10
  _DWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *j; // rcx
  __int64 v9; // r9

  for ( i = (volatile signed __int32 *)IopRootDeviceNode;
        *((_QWORD *)i + 1);
        i = (volatile signed __int32 *)*((_QWORD *)i + 1) )
  {
    ;
  }
  while ( 1 )
  {
    result = IopRootDeviceNode;
    if ( i == IopRootDeviceNode )
    {
      break;
    }
    _InterlockedAnd(i + 74, 0xFFFFFEFF);
    *((_QWORD *)i + 92) = i + 182;
    *((_QWORD *)i + 91) = i + 182;
    *((_QWORD *)i + 94) = i + 186;
    *((_QWORD *)i + 93) = i + 186;
    v2 = i[190] & 0xFFF0FFFF;
    *((_DWORD *)i + 191) = 0;
    *((_DWORD *)i + 190) = v2;
    v3 = *(volatile signed __int32 **)i;
    if ( *(_QWORD *)i )
    {
      i = *(volatile signed __int32 **)i;
      if ( *((_QWORD *)v3 + 1) )
      {
        do
        {
          i = (volatile signed __int32 *)*((_QWORD *)i + 1);
        }
        while ( *((_QWORD *)i + 1) );
      }
    }
    else
    {
      i = (volatile signed __int32 *)*((_QWORD *)i + 2);
    }
  }
  do
  {
    v4 = 0;
    while ( result[1] )
    {
      result = (_QWORD *)result[1];
    }
    v5 = result;
    if ( result == IopRootDeviceNode )
    {
      break;
    }
    do
    {
      if ( v5[192] )
      {
        v5[190] |= 0x80000u;
      }
      if ( (v5[190] & 0x80000) != 0 )
      {
        v7 = *((_QWORD *)v5 + 2);
        if ( v7 )
        {
          *(_DWORD *)(*((_QWORD *)v5 + 2) + 760LL) = *(_DWORD *)(v7 + 760) | 0x80000;
        }
        for ( j = (_QWORD *)*((_QWORD *)v5 + 24); j != (_QWORD *)(v5 + 48); j = (_QWORD *)*j )
        {
          v9 = j[5];
          if ( (*(_DWORD *)(v9 + 600) & 0x80000) == 0 )
          {
            v4 = 1;
            *(_DWORD *)(v9 + 600) |= 0x80000u;
          }
        }
      }
      v6 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 )
      {
        v5 = *(_DWORD **)v5;
        if ( *(_QWORD *)(v6 + 8) )
        {
          do
          {
            v5 = (_DWORD *)*((_QWORD *)v5 + 1);
          }
          while ( *((_QWORD *)v5 + 1) );
        }
      }
      else
      {
        v5 = (_DWORD *)*((_QWORD *)v5 + 2);
      }
      result = IopRootDeviceNode;
    }
    while ( v5 != IopRootDeviceNode );
  }
  while ( v4 );
  return result;
}
