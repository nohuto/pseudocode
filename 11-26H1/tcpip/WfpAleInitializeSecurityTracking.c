/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x14017C098
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 PerProcessorLookasideList; // rbx
  int v5; // eax
  __int64 v6; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1, a2, a3, a4);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2272LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                (unsigned int)accessTokenSize + 2272LL,
                                0x53656C41u,
                                0,
                                (__int64 *)&tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x1A0uLL,
                                0x50656C41u,
                                0,
                                (__int64 *)&packageIdLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x20uLL,
                                0x50656C41u,
                                0,
                                (__int64 *)&processPathLookasideListSmall);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x202uLL,
                                0x50656C41u,
                                0,
                                (__int64 *)&processPathLookasideListLarge);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x400uLL,
                                0x71466C41u,
                                0,
                                (__int64 *)&fqbnAttributesLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x800uLL,
                                0x61616C41u,
                                0,
                                (__int64 *)&allAttributesLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x400uLL,
                                0x50706C41u,
                                0,
                                (__int64 *)&tagsLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  v5 = NetioInitializeWorkQueue(&tokenCreationWorkQueue, WfpAleTokenCreationWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( !v5 )
    return PerProcessorLookasideList;
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeSecurityTracking", v5);
  if ( PerProcessorLookasideList )
  {
LABEL_10:
    if ( systemProcess )
      ObfDereferenceObject(systemProcess);
    if ( tokenInformationLookasideList )
    {
      PplDestroyLookasideList((char *)tokenInformationLookasideList, 0x53656C41u);
      tokenInformationLookasideList = 0LL;
    }
    if ( packageIdLookasideList )
    {
      PplDestroyLookasideList((char *)packageIdLookasideList, 0x50656C41u);
      packageIdLookasideList = 0LL;
    }
    if ( processPathLookasideListSmall )
    {
      PplDestroyLookasideList((char *)processPathLookasideListSmall, 0x50656C41u);
      processPathLookasideListSmall = 0LL;
    }
    if ( processPathLookasideListLarge )
    {
      PplDestroyLookasideList((char *)processPathLookasideListLarge, 0x50656C41u);
      processPathLookasideListLarge = 0LL;
    }
    if ( fqbnAttributesLookasideList )
    {
      PplDestroyLookasideList((char *)fqbnAttributesLookasideList, 0x71466C41u);
      fqbnAttributesLookasideList = 0LL;
    }
    if ( allAttributesLookasideList )
    {
      PplDestroyLookasideList((char *)allAttributesLookasideList, 0x61616C41u);
      allAttributesLookasideList = 0LL;
    }
    if ( tagsLookasideList )
    {
      PplDestroyLookasideList((char *)tagsLookasideList, 0x50706C41u);
      tagsLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeSecurityTracking");
  return PerProcessorLookasideList;
}
