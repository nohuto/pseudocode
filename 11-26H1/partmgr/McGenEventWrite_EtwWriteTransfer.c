/*
 * XREFs of McGenEventWrite_EtwWriteTransfer @ 0x140003B20
 * Callers:
 *     McTemplateK0qdds_EtwWriteTransfer @ 0x140002E90 (McTemplateK0qdds_EtwWriteTransfer.c)
 *     McTemplateK0xxx_EtwWriteTransfer @ 0x140002F50 (McTemplateK0xxx_EtwWriteTransfer.c)
 *     McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer @ 0x140002FD8 (McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr.c)
 *     McTemplateK0pxxxquu_EtwWriteTransfer @ 0x1400039B0 (McTemplateK0pxxxquu_EtwWriteTransfer.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003A80 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x14000A42C (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0qp_EtwWriteTransfer @ 0x14000CBEC (McTemplateK0qp_EtwWriteTransfer.c)
 *     McTemplateK0qpd_EtwWriteTransfer @ 0x14000CC58 (McTemplateK0qpd_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000CCD8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x14000CD40 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qqQR1_EtwWriteTransfer @ 0x14000ECD0 (McTemplateK0qqQR1_EtwWriteTransfer.c)
 *     McTemplateK0qdq_EtwWriteTransfer @ 0x14000F2D0 (McTemplateK0qdq_EtwWriteTransfer.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // rcx
  int v6; // r10d

  v5 = (unsigned __int16 *)qword_140018008;
  if ( qword_140018008 )
  {
    *(_QWORD *)UserData = qword_140018008;
    v6 = 2;
    LODWORD(v5) = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v6 = 0;
  }
  *((_DWORD *)UserData + 2) = (_DWORD)v5;
  *((_DWORD *)UserData + 3) = v6;
  return EtwWriteTransfer(Microsoft_Windows_Partition_Context, a2, a3, 0LL, UserDataCount, UserData);
}
