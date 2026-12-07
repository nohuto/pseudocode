/*
 * XREFs of IppTraceSessionMulticastOp
 * Callers:
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 *     IppValidateMulticastOptions
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer
 */

void __fastcall IppTraceSessionMulticastOp(int a1, __int64 a2, int *a3, int *a4, unsigned int *a5, int a6)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( (_DWORD)a2 != 12 )
    {
      if ( a3 == &Ipv4Global )
      {
        if ( (unk_14023682D & 8) != 0 )
        {
          if ( a5 )
          {
            v8 = *a5;
          }
          else
          {
            v8 = 0LL;
          }
          if ( a4 )
          {
            v10 = *a4;
          }
          else
          {
            LOBYTE(v10) = 0;
          }
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(v8, a2, (__int64)a3, a1, v10, v8, 0, 0, 0LL, 0LL, a2, a6);
        }
      }
      else if ( (unk_14023682D & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          a4 != 0LL ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          (__int64)a5,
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
    if ( (unk_14023682D & 0x10) != 0 )
    {
      if ( a5 )
      {
        v7 = *a5;
      }
      else
      {
        v7 = 0LL;
      }
      if ( a4 )
      {
        v9 = *a4;
      }
      else
      {
        LOBYTE(v9) = 0;
      }
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(v7, a2, (__int64)a3, a1, v9, v7, 0, 0, 0LL, 0LL);
    }
  }
  else if ( (unk_14023682D & 0x10) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (__int64)a5,
      a1,
      0,
      0,
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (__int64)a4,
      (__int64)a5);
  }
}
