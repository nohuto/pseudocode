/*
 * XREFs of ??$swap@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 * Callers:
 *     ??4?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAAEAV01@$$QEAV01@@Z
 * Callees:
 *     ??$swap_helper@$01@?$expandable_buffer_base@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01@detail@@QEAA_NAEAV01@@Z
 */

char __fastcall detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap<2>(char **a1, char **a2)
{
  char *v3; // rdx
  char *v5; // rax
  char *v6; // rcx
  char *v7; // rax
  char *v8; // rcx

  v3 = *a1;
  if ( *a1 != (char *)(a1 + 3) && *a2 != (char *)(a2 + 3) )
  {
    *a1 = *a2;
    v5 = a2[1];
    *a2 = v3;
    v6 = a1[1];
    a1[1] = v5;
    v7 = a2[2];
    a2[1] = v6;
    v8 = a1[2];
    a1[2] = v7;
    a2[2] = v8;
    return 1;
  }
  if ( detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap_helper<2>(a1, a2) )
  {
    return 1;
  }
  return detail::expandable_buffer_base<CD3DDevice::CDelayUnpin::UnpinTarget,2>::swap_helper<2>(a2, a1);
}
