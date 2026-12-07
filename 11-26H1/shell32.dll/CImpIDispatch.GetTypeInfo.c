/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z
 * Callers:
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetTypeInfoFromLibId
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  struct ITypeInfo **v7; // rbx
  struct ITypeInfo *v8; // rcx
  __int64 result; // rax
  WORD v10; // r9
  WORD v11; // r8
  const GUID *v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-18h]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF
  struct ITypeInfo *v15; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return 2147614731LL;
  }
  v7 = (struct ITypeInfo **)((char *)this + 32);
  v8 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  if ( v8 )
  {
    goto LABEL_3;
  }
  v10 = *((_WORD *)this + 13);
  v11 = *((_WORD *)this + 12);
  v12 = (const GUID *)*((_QWORD *)this + 2);
  v13 = *((_QWORD *)this + 1);
  v15 = 0LL;
  result = GetTypeInfoFromLibId(a3, v12, v11, v10, v13, &v15);
  if ( (int)result >= 0 )
  {
    v14 = 0;
    if ( ((int (__fastcall *)(struct ITypeInfo *, __int64, unsigned int *))v15->lpVtbl->GetRefTypeOfImplType)(
           v15,
           0xFFFFFFFFLL,
           &v14) < 0
      || ((int (__fastcall *)(struct ITypeInfo *, _QWORD, struct ITypeInfo **))v15->lpVtbl->GetRefTypeInfo)(
           v15,
           v14,
           v7) < 0 )
    {
      v8 = v15;
      *v7 = v15;
    }
    else
    {
      ((void (__fastcall *)(struct ITypeInfo *))v15->lpVtbl->Release)(v15);
      v8 = *v7;
    }
LABEL_3:
    ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
    *a4 = *v7;
    return 0LL;
  }
  return result;
}
