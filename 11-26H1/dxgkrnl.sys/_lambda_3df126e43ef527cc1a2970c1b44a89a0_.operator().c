/*
 * XREFs of _lambda_3df126e43ef527cc1a2970c1b44a89a0_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_3df126e43ef527cc1a2970c1b44a89a0____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 */

DISPLAY_MUX_SWTICH_DDI_TRACKING *__fastcall lambda_3df126e43ef527cc1a2970c1b44a89a0_::operator()(
        DISPLAY_MUX_SWTICH_DDI_TRACKING **a1)
{
  DISPLAY_MUX_SWTICH_DDI_TRACKING *v2; // rcx
  DISPLAY_MUX_SWTICH_DDI_TRACKING *v3; // rdx
  DISPLAY_MUX_SWTICH_DDI_TRACKING *result; // rax
  _OWORD *v5; // rcx

  v2 = *a1;
  if ( *((_DWORD *)v2 + 37) != 1 )
  {
    DISPLAY_MUX_SWTICH_DDI_TRACKING::SwitchCanceled(v2, 1u);
  }
  v3 = *a1;
  result = a1[1];
  v5 = *(_OWORD **)result;
  *v5 = *(_OWORD *)((char *)*a1 + 148);
  v5[1] = *(_OWORD *)((char *)v3 + 164);
  v5[2] = *(_OWORD *)((char *)v3 + 180);
  v5[3] = *(_OWORD *)((char *)v3 + 196);
  v5[4] = *(_OWORD *)((char *)v3 + 212);
  v5[5] = *(_OWORD *)((char *)v3 + 228);
  v5[6] = *(_OWORD *)((char *)v3 + 244);
  v5[7] = *(_OWORD *)((char *)v3 + 260);
  v5[8] = *(_OWORD *)((char *)v3 + 276);
  v5[9] = *(_OWORD *)((char *)v3 + 292);
  return result;
}
