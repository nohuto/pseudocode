/*
 * XREFs of ?FreePrincipalItem@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXI@Z
 * Callers:
 *     ?Dispose@BamoPrincipalImpl@BamoImpl@Microsoft@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RemoveItemIdFromConversation@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::FreePrincipalItem(void **this, unsigned int a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int *v6; // rdx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  if ( *((_DWORD *)this + 6) )
  {
    if ( *((_DWORD *)this + 6) == GetCurrentThreadId() )
    {
LABEL_3:
      Microsoft::BamoImpl::BaseBamoConnectionImpl::RemoveItemIdFromConversation(
        (Microsoft::BamoImpl::BaseBamoConnectionImpl *)this,
        a2);
      return;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 47) )
    {
      goto LABEL_3;
    }
    v4 = this[7];
    v10 = 0;
    v5 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v4 + 88LL))(v4, &v10);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        606LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v5,
        v8);
    }
    if ( v10 == GetCurrentThreadId() )
    {
      goto LABEL_3;
    }
  }
  v6 = (unsigned int *)this[25];
  if ( v6 == this[26] )
  {
    std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>(this + 24, (__int64)v6, (int *)&v11);
  }
  else
  {
    *v6 = a2;
    this[25] = (char *)this[25] + 4;
  }
  if ( !*((_BYTE *)this + 219) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this[12] + 2);
    v7 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall *)(void *), void **, __int64))(*(_QWORD *)this[6] + 152LL))(
           this[6],
           Microsoft::BamoImpl::BaseBamoConnectionImpl::FreePrincipalItemsCallback,
           this,
           4LL);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1228LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v7,
        v8);
    }
    *((_BYTE *)this + 219) = 1;
  }
}
