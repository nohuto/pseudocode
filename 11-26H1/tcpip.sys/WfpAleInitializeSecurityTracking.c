/*
 * XREFs of WfpAleInitializeSecurityTracking
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 PerProcessorLookasideList; // rbx
  int v5; // eax
  __int64 v6; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1, a2, a3, a4);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0, &accessTokenSize);
  aleTokenInformationDefaultSize = accessTokenSize + 2272LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                accessTokenSize + 2272LL,
                                0x53656C41u,
                                0,
                                &tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x1A0uLL,
                                0x50656C41u,
                                0,
                                &packageIdLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x20uLL,
                                0x50656C41u,
                                0,
                                &processPathLookasideListSmall);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x202uLL,
                                0x50656C41u,
                                0,
                                &processPathLookasideListLarge);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x400uLL,
                                0x71466C41u,
                                0,
                                &fqbnAttributesLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x800uLL,
                                0x61616C41u,
                                0,
                                &allAttributesLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x400uLL,
                                0x50706C41u,
                                0,
                                &tagsLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  v5 = NetioInitializeWorkQueue(
         (__int64)&tokenCreationWorkQueue,
         (__int64)WfpAleTokenCreationWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( !v5 )
  {
    return PerProcessorLookasideList;
  }
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v6, "WfpAleInitializeSecurityTracking", v5);
  if ( PerProcessorLookasideList )
  {
LABEL_10:
    if ( systemProcess )
    {
      ObfDereferenceObject(systemProcess);
    }
    if ( tokenInformationLookasideList )
    {
      PplDestroyLookasideList((char *)tokenInformationLookasideList, 'SelA');
      tokenInformationLookasideList = 0LL;
    }
    if ( packageIdLookasideList )
    {
      PplDestroyLookasideList((char *)packageIdLookasideList, 'PelA');
      packageIdLookasideList = 0LL;
    }
    if ( processPathLookasideListSmall )
    {
      PplDestroyLookasideList((char *)processPathLookasideListSmall, 'PelA');
      processPathLookasideListSmall = 0LL;
    }
    if ( processPathLookasideListLarge )
    {
      PplDestroyLookasideList((char *)processPathLookasideListLarge, 'PelA');
      processPathLookasideListLarge = 0LL;
    }
    if ( fqbnAttributesLookasideList )
    {
      PplDestroyLookasideList((char *)fqbnAttributesLookasideList, 'qFlA');
      fqbnAttributesLookasideList = 0LL;
    }
    if ( allAttributesLookasideList )
    {
      PplDestroyLookasideList((char *)allAttributesLookasideList, 'aalA');
      allAttributesLookasideList = 0LL;
    }
    if ( tagsLookasideList )
    {
      PplDestroyLookasideList((char *)tagsLookasideList, 'PplA');
      tagsLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeSecurityTracking");
  }
  return PerProcessorLookasideList;
}
