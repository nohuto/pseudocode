/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18014FDDC
 * Callers:
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1801F2E50 (-GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18052A4D0 (-GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18052C8F0 (-GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18052FA80 (-GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1805307A0 (-GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetTypeInfoFromLibId @ 0x18015027C (GetTypeInfoFromLibId.c)
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, unsigned int a3, struct ITypeInfo **a4)
{
  _QWORD *v5; // rsi
  __int64 result; // rax
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v5 = (_QWORD *)((char *)this + 32);
  if ( !*((_QWORD *)this + 4) )
  {
    result = GetTypeInfoFromLibId(
               a3,
               *((_QWORD *)this + 2),
               *((unsigned __int16 *)this + 12),
               *((unsigned __int16 *)this + 13),
               *((_QWORD *)this + 1),
               &v8);
    if ( (int)result < 0 )
      return result;
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 64LL))(v8, 0xFFFFFFFFLL, &v7) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 112LL))(v8, v7, v5) < 0 )
    {
      *v5 = v8;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  *a4 = (struct ITypeInfo *)*v5;
  return 0LL;
}
