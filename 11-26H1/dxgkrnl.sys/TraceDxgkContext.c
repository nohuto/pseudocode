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
  __int64 v12; // rax
  int v13; // r10d
  const EVENT_DESCRIPTOR *v14; // rdx
  int v16; // [rsp+58h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-28h]
  __int64 v18; // [rsp+68h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-18h]

  v12 = a6 != 0;
  v13 = v12 | (a7 != 0 ? 2 : 0);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) == 0 )
      {
        return v12;
      }
      v19 = a11;
      v18 = a10;
      v17 = a9;
      v16 = v13 | (a8 != 0 ? 4 : 0);
      v14 = &EventDestroyContext;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) == 0 )
      {
        return v12;
      }
      v19 = a11;
      v18 = a10;
      v17 = a9;
      v16 = v13 | (a8 != 0 ? 4 : 0);
      v14 = &EventReportContext;
    }
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) == 0 )
    {
      return v12;
    }
    v19 = a11;
    v18 = a10;
    v17 = a9;
    v16 = v13 | (a8 != 0 ? 4 : 0);
    v14 = &EventCreateContext;
  }
  LODWORD(v12) = McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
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
                   v16,
                   v17,
                   v18,
                   v19);
  return v12;
}
