/*
 * XREFs of ?QueryInterface@CAccessibleWrapperBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053D430
 * Callers:
 *     ?QueryInterface@CAccessibleExWrapperBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180314830 (-QueryInterface@CAccessibleExWrapperBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053D5A0 (-QueryInterface@CAccessibleWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053D5B0 (-QueryInterface@CAccessibleWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::QueryInterface(
        CAccessibleWrapperBase *this,
        const struct _GUID *a2,
        CAccessibleWrapperBase **a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rdi
  __int64 result; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  CAccessibleWrapperBase *v13; // rdx

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v5 )
    goto LABEL_27;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( !v6 )
    goto LABEL_27;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAccessible.Data4;
  if ( !v7 )
  {
LABEL_27:
    v13 = this;
    goto LABEL_28;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumVARIANT.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumVARIANT.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumVARIANT.Data4;
  if ( v8 )
  {
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IOleWindow.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IOleWindow.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IOleWindow.Data4;
    if ( !v12 )
    {
      v9 = (char *)this + 48;
      if ( *((_QWORD *)this + 6) )
        goto LABEL_24;
      result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
                 *((_QWORD *)this + 4),
                 &GUID_00000114_0000_0000_c000_000000000046,
                 v9);
      if ( (int)result < 0 )
        goto LABEL_15;
      if ( *(_QWORD *)v9 )
      {
LABEL_24:
        v11 = (unsigned __int64)this + 8;
        goto LABEL_25;
      }
    }
    return 2147500034LL;
  }
  v9 = (char *)this + 40;
  if ( !*((_QWORD *)this + 5) )
  {
    result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
               *((_QWORD *)this + 4),
               &GUID_00020404_0000_0000_c000_000000000046,
               v9);
    if ( (int)result < 0 )
    {
LABEL_15:
      *(_QWORD *)v9 = 0LL;
      return result;
    }
    if ( !*(_QWORD *)v9 )
      return 2147500034LL;
  }
  v11 = (unsigned __int64)this + 16;
LABEL_25:
  v13 = (CAccessibleWrapperBase *)(v11 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
LABEL_28:
  *a3 = v13;
  (*(void (__fastcall **)(CAccessibleWrapperBase *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
