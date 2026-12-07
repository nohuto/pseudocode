/*
 * XREFs of McGenEventWrite_EtwWriteTransfer
 * Callers:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0j_EtwWriteTransfer
 *     McTemplateK0jqbr1_EtwWriteTransfer
 *     McTemplateK0jqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0jqx_EtwWriteTransfer
 *     McTemplateK0jqxb6_EtwWriteTransfer
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxjqxdd_EtwWriteTransfer
 *     McTemplateK0jqxptdq_EtwWriteTransfer
 *     McTemplateK0jqxqdq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     McTemplateK0jqxqqt_EtwWriteTransfer
 *     McTemplateK0jqxtpp_EtwWriteTransfer
 *     McTemplateK0jqxz_EtwWriteTransfer
 *     McTemplateK0jqxzd_EtwWriteTransfer
 *     McTemplateK0jqxzdd_EtwWriteTransfer
 *     McTemplateK0jqxzq_EtwWriteTransfer
 *     McTemplateK0jqxzqq_EtwWriteTransfer
 *     McTemplateK0jqxzqqQR5_EtwWriteTransfer
 *     McTemplateK0juqjzzz_EtwWriteTransfer
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqqqqqq_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     McTemplateK0qx_EtwWriteTransfer
 *     McTemplateK0qxq_EtwWriteTransfer
 *     McTemplateK0qxqqq_EtwWriteTransfer
 *     McTemplateK0qxxq_EtwWriteTransfer
 *     McTemplateK0qxzzxxxxxx_EtwWriteTransfer
 *     McTemplateK0qzz_EtwWriteTransfer
 *     McTemplateK0ujjpx_EtwWriteTransfer
 *     McTemplateK0ujqzr2jxxx_EtwWriteTransfer
 *     McTemplateK0wwuuuuqj_EtwWriteTransfer
 *     McTemplateK0wwwuuqqq_EtwWriteTransfer
 *     McTemplateK0wwwwuuuuqq_EtwWriteTransfer
 *     McTemplateK0wzqwwwwyjqxqqqqqqqqqqNR20mqNR23qNR25_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     McTemplateK0xq_EtwWriteTransfer
 *     McTemplateK0xqq_EtwWriteTransfer
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     McTemplateK0xqx_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     McTemplateK0zq_EtwWriteTransfer
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r11
  int v7; // eax
  unsigned int v8; // r8d

  v5 = (unsigned __int16 *)a1[1];
  if ( v5 )
  {
    UserData->Ptr = (unsigned __int64)v5;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EtwWriteTransfer(*a1, a2, a3, 0LL, UserDataCount, UserData);
}
