/*
 * XREFs of ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x18008D0C0
 * Callers:
 *     _lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator() @ 0x1800A3CA4 (_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetWidthForHeight(CSwitchItemElement *this, int a2)
{
  double v3; // xmm1_8
  double v4; // xmm3_8
  int v5; // edx
  int v6; // ecx
  int v7; // r8d

  v3 = (double)*((int *)this + 16) / (double)*((int *)this + 17) * *((double *)this + 6);
  v4 = (double)(a2 - *((_DWORD *)this + 8));
  if ( (double)*((int *)this + 14) / (double)*((int *)this + 15) <= v3 )
    v3 = (double)*((int *)this + 14) / (double)*((int *)this + 15);
  v5 = *((_DWORD *)this + 14);
  v6 = (int)(v3 * v4);
  if ( v6 >= v5 )
    v7 = v5;
  else
    v7 = (int)(v3 * v4);
  if ( v7 <= *((_DWORD *)this + 9) )
  {
    v6 = *((_DWORD *)this + 9);
    return (unsigned int)(v6 + *((_DWORD *)this + 10));
  }
  if ( v6 < v5 )
    return (unsigned int)(v6 + *((_DWORD *)this + 10));
  return (unsigned int)(v5 + *((_DWORD *)this + 10));
}
