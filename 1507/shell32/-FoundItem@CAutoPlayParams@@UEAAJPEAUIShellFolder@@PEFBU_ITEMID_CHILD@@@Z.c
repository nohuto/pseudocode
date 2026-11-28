/*
 * XREFs of ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18026E268 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     GetPerceivedType @ 0x1804F24B4 (GetPerceivedType.c)
 */

__int64 __fastcall CAutoPlayParams::FoundItem(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  int PerceivedType; // eax
  int v9; // edx
  unsigned int v10; // edx

  v3 = *((_QWORD *)this + 7);
  v4 = 0;
  if ( !v3 || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 64LL))(*((_QWORD *)this + 7)) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    PerceivedType = GetPerceivedType(a2, a3);
    if ( PerceivedType == 2 )
    {
      v9 = 1024;
    }
    else if ( PerceivedType == 3 )
    {
      v9 = 512;
    }
    else
    {
      v9 = 0;
      if ( PerceivedType == 4 )
        v9 = 2048;
    }
    v10 = ~*((_DWORD *)this + 21) & v9;
    if ( v10 )
      CAutoPlayParams::_FoundContent(this, v10);
  }
  return v4;
}
