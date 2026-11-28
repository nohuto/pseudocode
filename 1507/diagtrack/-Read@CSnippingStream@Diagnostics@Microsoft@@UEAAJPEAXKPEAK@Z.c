/*
 * XREFs of ?Read@CSnippingStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800DA2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z @ 0x1800D9FE8 (-Read2@CSnippingStream@Diagnostics@Microsoft@@AEAAJPEADKPEAK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSnippingStream::Read(
        Microsoft::Diagnostics::CSnippingStream *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v5; // r9d
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v7 = 0;
  if ( a3 )
  {
    result = Microsoft::Diagnostics::CSnippingStream::Read2(this, a2, a3, &v7);
    v5 = v7;
  }
  else
  {
    result = 1LL;
  }
  if ( a4 )
    *a4 = v5;
  return result;
}
