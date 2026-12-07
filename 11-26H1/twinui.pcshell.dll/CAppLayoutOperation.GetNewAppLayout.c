/*
 * XREFs of ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIAppLayout@@@?$ComPtr@UIAppLayoutBuilder@@@WRL@Microsoft@@QEBAJPEAPEAUIAppLayout@@@Z
 */

__int64 __fastcall CAppLayoutOperation::GetNewAppLayout(CAppLayoutOperation *this, struct IAppLayout **a2)
{
  return Microsoft::WRL::ComPtr<IAppLayoutBuilder>::CopyTo<IAppLayout>((_QWORD *)this + 4, (__int64)a2);
}
