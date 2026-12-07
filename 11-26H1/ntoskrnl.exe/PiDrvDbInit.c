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

__int64 __fastcall PiDrvDbInit(int a1, __int64 a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  if ( a1 )
  {
    v2 = 0;
    if ( a1 == 2 )
    {
      v11 = PiDrvDbSetupNodes(2, a2, 0LL);
      v2 = v11;
      if ( v11 >= 0 )
      {
        return (unsigned int)PiDrvDbSuspendNodes(0LL, v12, (unsigned int)v11);
      }
    }
  }
  else
  {
    qword_140F83A98 = (__int64)&PiDrvDbNodeList;
    PiDrvDbNodeList = (__int64)&PiDrvDbNodeList;
    v2 = DrvDbOpenContext();
    if ( v2 >= 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = 4LL * v3;
        v5 = *((unsigned int *)&PiDrvDbNodeDescriptors + 2 * v4 + 2);
        if ( ((v5 & 4) == 0 || !(unsigned __int8)CmIsStateSeparationEnabled(v4 * 8, v5))
          && ((v5 & 0x80u) == 0LL || (unsigned __int8)CmIsStateSeparationEnabled(v4 * 8, v5)) )
        {
          v2 = PiDrvDbRegisterNode(
                 (&PiDrvDbNodeDescriptors)[v4],
                 v5,
                 (&PiDrvDbNodeDescriptors)[v4 + 1],
                 0LL,
                 *(&PiDrvDbNodeDescriptors + v4 + 3));
          if ( v2 < 0 )
          {
            break;
          }
        }
        if ( ++v3 >= 3 )
        {
          if ( v2 >= 0 )
          {
            v2 = PiDrvDbEnumDriverStoreNodes(v4 * 8, (int *)&v14);
            if ( v2 >= 0 )
            {
              v2 = v14;
              if ( (v14 & 0x80000000) == 0 )
              {
                LOBYTE(v7) = 1;
                v8 = PiDrvDbSuspendNodes(v7, v6, v14);
                v2 = v8;
                if ( v8 >= 0 )
                {
                  return (unsigned int)PiDrvDbSetupNodes(0, v9, (unsigned int)v8);
                }
              }
            }
          }
          return (unsigned int)v2;
        }
      }
    }
  }
  return (unsigned int)v2;
}
