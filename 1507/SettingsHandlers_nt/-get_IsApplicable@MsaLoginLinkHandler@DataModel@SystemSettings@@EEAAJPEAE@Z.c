/*
 * XREFs of ?get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801EB0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801EB15C (-isMSAConnected@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MsaLoginLinkHandler::get_IsApplicable(
        SystemSettings::DataModel::MsaLoginLinkHandler *this,
        bool *a2)
{
  __int64 result; // rax
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  result = isMSAConnected(&v4);
  *a2 = !v4;
  return result;
}
