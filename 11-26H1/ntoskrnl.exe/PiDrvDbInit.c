/*
 * XREFs of PiDrvDbInit
 * Callers:
 *     PiPnpRtlInit
 * Callees:
 *     CmIsStateSeparationEnabled
 *     DrvDbOpenContext
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbRegisterNode
 *     PiDrvDbSetupNodes
 *     PiDrvDbSuspendNodes
 */

__int64 __fastcall PiDrvDbInit(int a1)
{
  int v1; // r8d
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  if ( a1 )
  {
    v1 = 0;
    if ( a1 == 2 )
    {
      v1 = PiDrvDbSetupNodes(2);
      if ( v1 >= 0 )
      {
        return (unsigned int)PiDrvDbSuspendNodes(0LL);
      }
    }
  }
  else
  {
    qword_140F83A98 = (__int64)&PiDrvDbNodeList;
    PiDrvDbNodeList = (__int64)&PiDrvDbNodeList;
    v1 = DrvDbOpenContext();
    if ( v1 >= 0 )
    {
      v2 = 0;
      while ( 1 )
      {
        v3 = 4LL * v2;
        v4 = *((_DWORD *)&PiDrvDbNodeDescriptors + 2 * v3 + 2);
        if ( ((v4 & 4) == 0 || !CmIsStateSeparationEnabled()) && ((v4 & 0x80u) == 0 || CmIsStateSeparationEnabled()) )
        {
          v1 = PiDrvDbRegisterNode(
                 (&PiDrvDbNodeDescriptors)[v3],
                 v4,
                 (&PiDrvDbNodeDescriptors)[v3 + 1],
                 0LL,
                 *(&PiDrvDbNodeDescriptors + v3 + 3));
          if ( v1 < 0 )
          {
            break;
          }
        }
        if ( ++v2 >= 3 )
        {
          if ( v1 >= 0 )
          {
            v1 = PiDrvDbEnumDriverStoreNodes(v3 * 8, &v8);
            if ( v1 >= 0 )
            {
              v1 = v8;
              if ( v8 >= 0 )
              {
                LOBYTE(v5) = 1;
                v1 = PiDrvDbSuspendNodes(v5);
                if ( v1 >= 0 )
                {
                  return (unsigned int)PiDrvDbSetupNodes(0);
                }
              }
            }
          }
          return (unsigned int)v1;
        }
      }
    }
  }
  return (unsigned int)v1;
}
