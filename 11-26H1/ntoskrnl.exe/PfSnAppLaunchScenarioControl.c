/*
 * XREFs of PfSnAppLaunchScenarioControl
 * Callers:
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PfSnBeginAppLaunch
 */

__int64 __fastcall PfSnAppLaunchScenarioControl(__int64 a1, char a2)
{
  bool v2; // zf
  unsigned int v3; // ebx
  int v4; // eax
  _DWORD *v5; // rdi
  int v6; // esi
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v9[3]; // [rsp+48h] [rbp-40h] BYREF

  v2 = *(_DWORD *)a1 == 1;
  memset(v9, 0, sizeof(v9));
  Object = 0LL;
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 4) )
    {
      v4 = ObpReferenceObjectByHandleWithTag(
             *(_QWORD *)(a1 + 8),
             8u,
             (__int64)PsProcessType,
             a2,
             'sWfP',
             &Object,
             0LL,
             0LL);
      v5 = Object;
      v3 = v4;
      if ( v4 >= 0 )
      {
        v6 = 0;
        if ( KeGetCurrentThread()->ApcState.Process != Object )
        {
          v6 = 1;
          KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v9);
        }
        PfSnBeginAppLaunch(v5, 0LL, 17);
        v3 = 0;
        if ( v6 )
        {
          KiUnstackDetachProcess((__int64)v9, 0);
        }
      }
      if ( v5 )
      {
        ObfDereferenceObjectWithTag(v5, 'sWfP');
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741735;
  }
  return v3;
}
