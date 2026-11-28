/*
 * XREFs of ?EvalPolicyGetAllowedResult@SharingUI@@AEAAJPEBG0PEA_N@Z @ 0x18048E814
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b248ef8e0851b2c99244bfd8e6286f88_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEBGU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@_NPEBGU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAA_N$$QEAPEBG@Z @ 0x18048FAC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b248ef8e0851b2c99244bfd8e6286f88_@@$0A@@wistd@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SharingUI::EvalPolicyGetAllowedResult(
        SharingUI *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, bool *))(**((_QWORD **)this + 26) + 232LL))(
           *((_QWORD *)this + 26),
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           a4);
}
