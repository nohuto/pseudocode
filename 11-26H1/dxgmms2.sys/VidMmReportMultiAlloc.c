/*
 * XREFs of VidMmReportMultiAlloc
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 */

void __fastcall VidMmReportMultiAlloc(__int64 a1, __int64 a2)
{
  __int64 **v2; // rsi
  __int64 v3; // rdi
  __int64 *v4; // rdx
  unsigned int v5; // r12d
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 ProcessID; // rax
  unsigned int v14; // [rsp+C8h] [rbp+10h]
  __int64 v15; // [rsp+D0h] [rbp+18h]

  v2 = *(__int64 ***)(a2 + 24);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = v2[2];
    v5 = 0;
    v14 = 0;
    v6 = 0LL;
    if ( v4 )
    {
      v14 = *((_DWORD *)v4 + 4);
      v7 = v4[5];
      if ( v7 )
      {
        v5 = *(_DWORD *)(v7 + 16);
        v6 = *(_QWORD *)(v7 + 48);
      }
    }
    v8 = **v2;
    if ( (byte_14008C2C1 & 0x10) != 0 )
    {
      v15 = *(_QWORD *)(v8 + 240);
      if ( (**(_DWORD **)(v8 + 392) & 8) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 224);
      }
      else
      {
        v9 = (*v2)[2];
      }
      v10 = v4[5];
      if ( v10 )
      {
        v3 = *(_QWORD *)(v10 + 56);
      }
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(a1 + 40));
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        a1,
        &EventReportDeviceAllocation,
        v15,
        ProcessID,
        a1,
        v11,
        v2,
        v8,
        v10,
        v3,
        v14,
        v5,
        v6,
        v9,
        v15);
    }
  }
}
