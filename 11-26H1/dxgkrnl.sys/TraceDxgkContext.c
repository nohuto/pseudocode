/*
 * XREFs of TraceDxgkContext
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 */

NTSTATUS __fastcall TraceDxgkContext(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        unsigned int a10,
        __int64 a11)
{
  NTSTATUS result; // eax
  int v13; // r10d
  const EVENT_DESCRIPTOR *v14; // rdx
  int v15; // [rsp+58h] [rbp-30h]
  __int64 v16; // [rsp+60h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-18h]

  result = a6 != 0;
  v13 = result | (a7 != 0 ? 2 : 0);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) == 0 )
      {
        return result;
      }
      v18 = a11;
      v17 = a10;
      v16 = a9;
      v15 = v13 | (a8 != 0 ? 4 : 0);
      v14 = &EventDestroyContext;
      return McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
               (__int64)a5,
               v14,
               a3,
               a2,
               a3,
               a4,
               *a5,
               a5[1],
               a5[2],
               a5[3],
               a5[4],
               v15,
               v16,
               v17,
               v18);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v18 = a11;
      v17 = a10;
      v16 = a9;
      v15 = v13 | (a8 != 0 ? 4 : 0);
      v14 = (const EVENT_DESCRIPTOR *)&EventReportContext;
      return McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
               (__int64)a5,
               v14,
               a3,
               a2,
               a3,
               a4,
               *a5,
               a5[1],
               a5[2],
               a5[3],
               a5[4],
               v15,
               v16,
               v17,
               v18);
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
  {
    v18 = a11;
    v17 = a10;
    v16 = a9;
    v15 = v13 | (a8 != 0 ? 4 : 0);
    v14 = &EventCreateContext;
    return McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
             (__int64)a5,
             v14,
             a3,
             a2,
             a3,
             a4,
             *a5,
             a5[1],
             a5[2],
             a5[3],
             a5[4],
             v15,
             v16,
             v17,
             v18);
  }
  return result;
}
