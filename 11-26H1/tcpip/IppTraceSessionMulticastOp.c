/*
 * XREFs of IppTraceSessionMulticastOp @ 0x14001FC68
 * Callers:
 *     IppValidateMulticastOptions @ 0x14001FB94 (IppValidateMulticastOptions.c)
 *     IppProcessLeaveRequest @ 0x140127184 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x140139E3C (IppProcessSetMulticastFilter.c)
 *     IppProcessAddSource @ 0x14018D95C (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14018DA94 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14018DB68 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x14018DC38 (IppProcessUnblockSource.c)
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x14012A868 (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x14018DE0C (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceSessionMulticastOp(int a1, int a2, int *a3, int *a4, int *a5, int a6)
{
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( a2 != 12 )
    {
      if ( a3 == &Ipv4Global )
      {
        if ( (byte_14023682D & 8) != 0 )
        {
          if ( a5 )
            v8 = *a5;
          else
            v8 = 0;
          if ( a4 )
            v10 = *a4;
          else
            LOBYTE(v10) = 0;
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v8, a2, (_DWORD)a3, a1, v10, v8, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (byte_14023682D & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a4 != 0LL ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          (_DWORD)a5,
          a1,
          0,
          0,
          a4 != 0LL ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          (__int64)a4,
          (__int64)a5,
          a2,
          a6);
      }
    }
  }
  else if ( a3 == &Ipv4Global )
  {
    if ( (byte_14023682D & 0x10) != 0 )
    {
      if ( a5 )
        v7 = *a5;
      else
        v7 = 0;
      if ( a4 )
        v9 = *a4;
      else
        LOBYTE(v9) = 0;
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (_DWORD)a3, a1, v9, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (byte_14023682D & 0x10) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (_DWORD)a5,
      a1,
      0,
      0,
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (__int64)a4,
      (__int64)a5);
  }
}
