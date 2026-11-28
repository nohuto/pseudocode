/*
 * XREFs of ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x140003DF0
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140001A20 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 * Callees:
 *     McTemplateK0xxx_EtwWriteTransfer @ 0x140002F50 (McTemplateK0xxx_EtwWriteTransfer.c)
 *     McTemplateK0pxxxquu_EtwWriteTransfer @ 0x1400039B0 (McTemplateK0pxxxquu_EtwWriteTransfer.c)
 */

void __fastcall PmUpdateIoPower(
        struct _DISK_POWER_CONTEXT *a1,
        struct _IRP *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int8 *v4; // r10
  __int64 v8; // rcx
  __int64 v9; // r11
  __int64 v10; // rsi
  __int64 v11; // rbp
  unsigned __int64 v12; // rdx
  signed __int32 v13; // r14d
  __int64 v14; // rbx
  signed __int32 v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  char v18; // r13
  bool v19; // bl
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // eax
  unsigned __int64 v24; // r14
  PEPROCESS RequestorProcess; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  PEPROCESS v29; // r15

  v4 = (unsigned __int8 *)*((_QWORD *)a2 + 23);
  v8 = *v4;
  if ( (unsigned __int8)(v8 - 3) <= 1u )
  {
    v9 = *((_QWORD *)v4 + 3);
    v10 = *((unsigned int *)a2 + 14);
    v11 = v9 + v10;
  }
  else
  {
    if ( (_BYTE)v8 != 9 )
      return;
    v9 = 0LL;
    LODWORD(v10) = 0;
    v11 = 0LL;
  }
  v12 = *((_QWORD *)a1 + 27);
  v13 = *((_DWORD *)a1 + 58);
  v14 = *((_QWORD *)a1 + 28);
  if ( v12 < a3 && v12 == _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 27, a3, v12) )
  {
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 58, 0, v13);
    *((_QWORD *)a1 + 28) = v11;
    v16 = a3 - a4;
    v17 = a3 - v12;
    v18 = v15;
    if ( v16 < v12 )
      a4 = v17;
    if ( v15 )
    {
      v19 = 1;
      v20 = 32LL * (unsigned int)(v15 - 1);
      v21 = a4;
      v22 = *(_QWORD *)((char *)a1 + v20 + 16);
      if ( a4 >= *(_QWORD *)((char *)a1 + v20 + 8) )
        v21 = *(_QWORD *)((char *)a1 + v20 + 8);
      a4 -= v21;
    }
    else
    {
      v22 = 0LL;
      if ( *v4 == 9 )
      {
        v19 = 1;
        goto LABEL_15;
      }
      v19 = v9 != v14;
    }
    if ( *v4 == 3 )
    {
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( v19 )
          v23 = *((_DWORD *)a1 + 46);
        else
          v23 = *((_DWORD *)a1 + 48);
      }
      else if ( v19 )
      {
        v23 = *((_DWORD *)a1 + 42);
      }
      else
      {
        v23 = *((_DWORD *)a1 + 44);
      }
      goto LABEL_16;
    }
    if ( *v4 == 4 )
    {
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( v19 )
          v23 = *((_DWORD *)a1 + 47);
        else
          v23 = *((_DWORD *)a1 + 49);
      }
      else if ( v19 )
      {
        v23 = *((_DWORD *)a1 + 43);
      }
      else
      {
        v23 = *((_DWORD *)a1 + 45);
      }
LABEL_16:
      v24 = v22 + a4 * v23;
      RequestorProcess = IoGetRequestorProcess(a2);
      v29 = RequestorProcess;
      if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
        McTemplateK0pxxxquu_EtwWriteTransfer(v27, v26, v28, RequestorProcess, v24, a4, v11, v10, v18, v19);
      PsUpdateComponentPower(v29, 1LL, v24 / 0x2710);
      return;
    }
LABEL_15:
    v23 = *((_DWORD *)a1 + 50);
    goto LABEL_16;
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
    McTemplateK0xxx_EtwWriteTransfer(v8, v12, a3, v12, *((_QWORD *)a1 + 27), a3);
}
