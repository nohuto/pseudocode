/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 * Callers:
 *     ??R_lambda_58261a43226b319b3757d1c8e98dea4c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 *     __lambda_58261a43226b319b3757d1c8e98dea4c_::operator()_::_1_::dtor$4
 *     __lambda_58261a43226b319b3757d1c8e98dea4c_::operator()_::_1_::dtor$5
 *     __lambda_d9dabe759e13d56c125c205be95e597c_::operator()_::_1_::dtor$1
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$11
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$10
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$9
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$3
 *     _FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource_::_1_::dtor$5
 *     _FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource_::_1_::dtor$6
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_0
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(void **this)
{
  PathPiiProperties::~PathPiiProperties(this + 11);
  PathProperties::~PathProperties(this);
}
