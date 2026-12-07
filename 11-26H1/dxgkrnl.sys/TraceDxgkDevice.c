/*
 * XREFs of TraceDxgkDevice
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

NTSTATUS __fastcall TraceDxgkDevice(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rdx
  NTSTATUS result; // eax
  int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+40h] [rbp-38h]
  int v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  int v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]

  if ( !a1 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) == 0 )
    {
      return result;
    }
    v13 = (const EVENT_DESCRIPTOR *)"\x1B";
    v12 = a7;
    v20 = a11;
    v19 = a10;
    v18 = a9;
    v17 = a8;
    v16 = a7;
    v15 = a6;
    return McTemplateK0ppqpttqpqp_EtwWriteTransfer(v12, v13, a3, a3, a2, a4, a5, v15, v16, v17, v18, v19, v20);
  }
  if ( a1 == 1 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v12 = a7;
      v20 = a11;
      v19 = a10;
      v18 = a9;
      v17 = a8;
      v16 = a7;
      v15 = a6;
      v13 = &EventDestroyDevice;
      return McTemplateK0ppqpttqpqp_EtwWriteTransfer(v12, v13, a3, a3, a2, a4, a5, v15, v16, v17, v18, v19, v20);
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
  {
    v12 = a7;
    v20 = a11;
    v19 = a10;
    v18 = a9;
    v17 = a8;
    v16 = a7;
    v15 = a6;
    v13 = (const EVENT_DESCRIPTOR *)&EventReportDevice;
    return McTemplateK0ppqpttqpqp_EtwWriteTransfer(v12, v13, a3, a3, a2, a4, a5, v15, v16, v17, v18, v19, v20);
  }
  return result;
}
