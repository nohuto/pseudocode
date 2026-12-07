/*
 * XREFs of ?GetHighestBitPos@@YAII@Z
 * Callers:
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     DxgkCreateContext
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHighestBitPos(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v2; // edx

  for ( result = 0LL; ; result = (unsigned int)(result + 1) )
  {
    v2 = a1;
    a1 >>= 1;
    if ( v2 < 2 )
    {
      break;
    }
  }
  return result;
}
