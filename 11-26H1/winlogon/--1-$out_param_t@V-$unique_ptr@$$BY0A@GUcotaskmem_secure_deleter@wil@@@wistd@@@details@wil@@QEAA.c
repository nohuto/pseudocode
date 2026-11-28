/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x140066780
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054720 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x140066114 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>(
        __int64 a1)
{
  _BYTE *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(_BYTE ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(a1, v1);
  }
}
