/*
 * XREFs of ?SetViewStateData@ApplicationViewOperation@@UEAAJPEBUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x18014B100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetViewStateData(
        ApplicationViewOperation *this,
        const struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  __int64 result; // rax

  *((_OWORD *)this + 6) = *(_OWORD *)a2;
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 2);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 6);
  result = 0LL;
  *((_BYTE *)this + 92) = 1;
  return result;
}
