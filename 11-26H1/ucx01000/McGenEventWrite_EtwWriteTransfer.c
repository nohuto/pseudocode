/*
 * XREFs of McGenEventWrite_EtwWriteTransfer @ 0x140006BC0
 * Callers:
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x140003E98 (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004264 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x140004D38 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x140005654 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1400056D0 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x140005760 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005E50 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x1400067C0 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x140006B00 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x14000B02C (McTemplateK0ppz_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x14000C3B4 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1400124B4 (McTemplateK0_EtwWriteTransfer.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)qword_14002CA08;
  if ( qword_14002CA08 )
  {
    UserData->Ptr = qword_14002CA08;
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
  return EtwWriteTransfer(MS_UCX_ETW_PROVIDER_Context, a2, a3, 0LL, a4, UserData);
}
