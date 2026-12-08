/*
 * XREFs of SfsFwpApplyPatch
 * Callers:
 *     PrExtApplyPatch
 * Callees:
 *     KeYieldProcessorEx
 *     memmove
 *     memset_0
 *     SfsGetRegisterStatus
 *     SfsInitiateCmd
 *     SfsIsAspReady
 *     SfsMapBufferToAsp
 */

__int64 __fastcall SfsFwpApplyPatch(__int64 a1, unsigned __int64 a2)
{
  _DWORD *v4; // rbx
  unsigned __int64 v5; // rax
  int v6; // ebx
  _KSCHEDULING_GROUP_POLICY v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !SfsInterfaceInitialized )
  {
    return (unsigned int)-1073741637;
  }
  v8.Value = 0;
  while ( (int)SfsIsAspReady() < 0 )
  {
    KeYieldProcessorEx(&v8);
  }
  v4 = AmdSfsPayloadVa;
  memset_0(AmdSfsPayloadVa, 0, 0x200000uLL);
  *v4 = 0x200000;
  v4[1] = 2;
  if ( v4 == (_DWORD *)-4096LL )
  {
    return (unsigned int)-1073741637;
  }
  if ( a2 < 0x10 )
  {
    return (unsigned int)-1073741637;
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 > 0x1FF000 )
  {
    return (unsigned int)-1073741637;
  }
  memmove(v4 + 1024, (const void *)(a1 + 4 * (*(unsigned int *)(a1 + 20) + 6LL)), (unsigned int)v5);
  if ( (int)SfsMapBufferToAsp() < 0 )
  {
    return (unsigned int)-1073741637;
  }
  v6 = SfsInitiateCmd();
  if ( v6 < 0 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    v8.Value = 0;
    while ( (int)SfsIsAspReady() < 0 )
    {
      KeYieldProcessorEx(&v8);
    }
    if ( (int)SfsGetRegisterStatus() >= 0 )
    {
      SfsCurrentlyInstalledVersion = AttemptedSfsUpdateVersion;
      AttemptedSfsUpdateVersion = 0;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v6;
}
