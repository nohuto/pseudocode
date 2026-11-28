/*
 * XREFs of ?GetViewStateData@ApplicationViewOperation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x180079B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetViewStateData(
        ApplicationViewOperation *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  *(_OWORD *)a2 = *((_OWORD *)this + 6);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 14);
  *((_DWORD *)a2 + 6) = *((_DWORD *)this + 30);
  return *((_BYTE *)this + 92) == 0 ? 0x80070490 : 0;
}
