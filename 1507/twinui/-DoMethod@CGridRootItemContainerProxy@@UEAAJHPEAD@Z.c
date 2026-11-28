/*
 * XREFs of ?DoMethod@CGridRootItemContainerProxy@@UEAAJHPEAD@Z @ 0x1803023F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVARIANT@@PEAPEAU2@@Z @ 0x1803027D0 (-_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVA.c)
 */

int __fastcall CGridRootItemContainerProxy::DoMethod(CGridRootItemContainerProxy *this, int a2, char *a3)
{
  __int64 v5; // rax
  struct IRawElementProviderSimple *v6; // rdx
  int v7; // r8d
  IRecordInfo *v8; // xmm1_8
  struct IRawElementProviderSimple **v9; // rax
  struct tagVARIANT v10; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 != 66 )
    return -2147024809;
  v5 = *((_QWORD *)a3 + 2);
  v6 = *(struct IRawElementProviderSimple **)a3;
  v7 = *((_DWORD *)a3 + 2);
  *(_OWORD *)&v10.vt = *(_OWORD *)v5;
  v8 = *(IRecordInfo **)(v5 + 16);
  v9 = (struct IRawElementProviderSimple **)*((_QWORD *)a3 + 3);
  v10.pRecInfo = v8;
  return CGridRootItemContainerProxy::_FindItemByProperty(this, v6, v7, &v10, v9);
}
