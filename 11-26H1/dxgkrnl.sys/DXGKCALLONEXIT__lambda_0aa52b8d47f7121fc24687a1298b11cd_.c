/*
 * XREFs of DXGKCALLONEXIT__lambda_0aa52b8d47f7121fc24687a1298b11cd___
 * Callers:
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGKCALLONEXIT__lambda_0aa52b8d47f7121fc24687a1298b11cd_(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
