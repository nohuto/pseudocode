/*
 * XREFs of ??1?$unique_ptr@GUCoTaskMemFreeDeleter@@@std@@QEAA@XZ @ 0x18007D70C
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$5 @ 0x1800E850C (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short,CoTaskMemFreeDeleter>::~unique_ptr<unsigned short,CoTaskMemFreeDeleter>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
