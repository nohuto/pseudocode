/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x1800AAD20
 * Callers:
 *     ??R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802DBC80 (--R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180332714 (--R_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180332E54 (--R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x180335B28 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$3 @ 0x1805CC59E (_FileExplorerTelemetry--FolderViewModeAndImageSize__--_1_--dtor$3.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$9 @ 0x1805CCBC2 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$9.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$10 @ 0x1805CCBD4 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$10.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0 @ 0x1805CCBE6 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_0 @ 0x1805CCBF8 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0_0.c)
 *     __lambda_58261a43226b319b3757d1c8e98dea4c_::operator()_::_1_::dtor$4 @ 0x1805D34E2 (__lambda_58261a43226b319b3757d1c8e98dea4c_--operator()_--_1_--dtor$4.c)
 *     __lambda_58261a43226b319b3757d1c8e98dea4c_::operator()_::_1_::dtor$5 @ 0x1805D34F4 (__lambda_58261a43226b319b3757d1c8e98dea4c_--operator()_--_1_--dtor$5.c)
 *     __lambda_d9dabe759e13d56c125c205be95e597c_::operator()_::_1_::dtor$1 @ 0x1805D4A2B (__lambda_d9dabe759e13d56c125c205be95e597c_--operator()_--_1_--dtor$1.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10 @ 0x1805D4ACD (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$10.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$11 @ 0x1805D4ADF (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$11.c)
 *     _FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource_::_1_::dtor$5 @ 0x1805D4B4B (_FileExplorerTelemetryCommon--ActionSourceTelemetry--ClassifyAndLogActionSource_--_1_--dtor$5.c)
 *     _FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource_::_1_::dtor$6 @ 0x1805D4B5D (_FileExplorerTelemetryCommon--ActionSourceTelemetry--ClassifyAndLogActionSource_--_1_--dtor$6.c)
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800AAD48 (--1PathPiiProperties@@QEAA@XZ.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this)
{
  PathPiiProperties::~PathPiiProperties((PiiSafeShellitemParsingNameProperties *)((char *)this + 88));
  PathProperties::~PathProperties(this);
}
