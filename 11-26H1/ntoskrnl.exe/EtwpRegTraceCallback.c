/*
 * XREFs of EtwpRegTraceCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCallbackGetKeyObjectID
 *     EtwpCapturePreviousRegistryData
 *     EtwpCaptureRegistryData
 *     EtwWrite
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpRegTraceCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // r15
  char v7; // bl
  _DWORD *v8; // r14
  unsigned __int16 *v9; // r15
  unsigned __int16 **v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rsi
  char v14; // di
  __int64 v15; // r8
  int v16; // r12d
  PVOID **v17; // r9
  unsigned int v18; // edx
  char *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // r10
  char *v22; // r11
  char *v23; // r13
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  ULONG v29; // r9d
  unsigned int v30; // r9d
  ULONGLONG v31; // rax
  ULONG v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int16 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  PVOID v39; // rax
  unsigned __int16 **v40; // r15
  int v41; // ecx
  __int64 v42; // rdx
  unsigned int v43; // r8d
  __int64 v44; // xmm0_8
  ULONG v45; // edx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  PVOID *v50; // rax
  __int64 v51; // rcx
  ULONGLONG Buffer; // rax
  ULONG Length; // r8d
  __int64 v54; // rcx
  unsigned int v55; // ecx
  __int64 v56; // rcx
  const void *v57; // rdx
  unsigned __int16 v58; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v59; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v60; // [rsp+38h] [rbp-C8h] BYREF
  int v61; // [rsp+3Ch] [rbp-C4h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  int v66; // [rsp+58h] [rbp-A8h] BYREF
  int v67; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v68; // [rsp+60h] [rbp-A0h] BYREF
  PCUNICODE_STRING ObjectName; // [rsp+68h] [rbp-98h] BYREF
  PVOID v70; // [rsp+70h] [rbp-90h] BYREF
  char *v71; // [rsp+78h] [rbp-88h]
  PCUNICODE_STRING v72; // [rsp+80h] [rbp-80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  PVOID *v75; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v76; // [rsp+B8h] [rbp-48h] BYREF
  char v77; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v78[4]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v79[4]; // [rsp+CCh] [rbp-34h] BYREF
  char v80; // [rsp+D0h] [rbp-30h] BYREF
  char v81; // [rsp+D8h] [rbp-28h] BYREF
  char v82; // [rsp+DCh] [rbp-24h] BYREF
  __int64 v83; // [rsp+1A0h] [rbp+A0h]
  __int64 v84; // [rsp+1A8h] [rbp+A8h]

  v72 = 0LL;
  ObjectName = 0LL;
  v64 = 0;
  v66 = 0;
  v63 = 0;
  v60 = 0;
  Object = 0LL;
  v70 = 0LL;
  P = 0LL;
  v68 = 0;
  v67 = 0;
  v61 = 0;
  v58 = 0;
  v59 = 0;
  EventDescriptor = 0LL;
  v7 = 0;
  v84 = v3;
  v8 = 0LL;
  v83 = v4;
  v9 = 0LL;
  switch ( 0x140000000uLL )
  {
    case 0uLL:
      if ( (EtwpRegTraceOptions & 4) != 0 )
      {
        EtwpCapturePreviousRegistryData(a3);
      }
      return 0LL;
    case 0xDuLL:
      v13 = 1LL;
      *(_QWORD *)&EventDescriptor.Opcode = 16777260LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435469;
      EventDescriptor.Level = 4;
      goto LABEL_12;
    case 0xEuLL:
      *(_QWORD *)&EventDescriptor.Opcode = 0x4000000022LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      v50 = *(PVOID **)(a3 + 16);
      *(_DWORD *)&EventDescriptor.Id = 268435459;
      EventDescriptor.Level = 4;
      Object = *v50;
      goto LABEL_10;
    case 0xFuLL:
      v42 = *(_QWORD *)(a3 + 16);
      *(_QWORD *)&EventDescriptor.Opcode = 0x100000024LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      *(_DWORD *)&EventDescriptor.Id = 268435461;
      EventDescriptor.Level = 4;
      v9 = *(unsigned __int16 **)(v42 + 8);
      v63 = *(_DWORD *)(v42 + 20);
      Object = *(PVOID *)a3;
      v43 = *(_DWORD *)(v42 + 32);
      v60 = v43;
      if ( (EtwpRegTraceOptions & 2) != 0 && *(int *)(a3 + 8) >= 0 )
      {
        v61 = EtwpCaptureRegistryData(&P, *(const void **)(v42 + 24), v43);
        v58 = v61;
      }
      v8 = *(_DWORD **)(a3 + 32);
      v7 = -15;
      goto LABEL_10;
    case 0x10uLL:
      v7 = 1;
      *(_QWORD *)&EventDescriptor.Opcode = 0x200000025LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      v49 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)&EventDescriptor.Id = 268435462;
      EventDescriptor.Level = 4;
      v9 = *(unsigned __int16 **)(v49 + 8);
      Object = *(PVOID *)a3;
      goto LABEL_10;
    case 0x11uLL:
      v11 = *(_QWORD *)(a3 + 16);
      *(_QWORD *)&EventDescriptor.Opcode = 1073741866LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435467;
      EventDescriptor.Level = 4;
      v63 = *(_DWORD *)(v11 + 8);
      v12 = *(_DWORD *)(v11 + 24);
      goto LABEL_8;
    case 0x13uLL:
      v11 = *(_QWORD *)(a3 + 16);
      v7 = 120;
      *(_QWORD *)&EventDescriptor.Opcode = 0x800000027LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435464;
      EventDescriptor.Level = 4;
      v64 = *(_DWORD *)(v11 + 8);
      v63 = *(_DWORD *)(v11 + 12);
      v12 = **(_DWORD **)(v11 + 32);
      goto LABEL_9;
    case 0x14uLL:
      v11 = *(_QWORD *)(a3 + 16);
      v7 = 120;
      *(_QWORD *)&EventDescriptor.Opcode = 268435496LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435465;
      EventDescriptor.Level = 4;
      v64 = *(_DWORD *)(v11 + 8);
      v63 = *(_DWORD *)(v11 + 12);
      v12 = **(_DWORD **)(v11 + 32);
      goto LABEL_9;
    case 0x15uLL:
      v11 = *(_QWORD *)(a3 + 16);
      *(_QWORD *)&EventDescriptor.Opcode = 0x8000000023LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435460;
      EventDescriptor.Level = 4;
      v63 = *(_DWORD *)(v11 + 8);
      v12 = **(_DWORD **)(v11 + 32);
LABEL_8:
      v7 = 112;
LABEL_9:
      v60 = v12;
      if ( (EtwpRegTraceOptions & 2) == 0 || *(int *)(a3 + 8) < 0 )
      {
        goto LABEL_10;
      }
      v57 = *(const void **)(v11 + 16);
      goto LABEL_86;
    case 0x16uLL:
      v7 = 113;
      v38 = *(_QWORD *)(a3 + 16);
      *(_QWORD *)&EventDescriptor.Opcode = 0x400000026LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      v39 = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435463;
      EventDescriptor.Level = 4;
      v9 = *(unsigned __int16 **)(v38 + 8);
      Object = v39;
      v63 = *(_DWORD *)(v38 + 16);
      v12 = **(_DWORD **)(v38 + 40);
      v60 = v12;
      if ( (EtwpRegTraceOptions & 2) == 0 || *(int *)(a3 + 8) < 0 )
      {
        goto LABEL_10;
      }
      v57 = *(const void **)(v38 + 24);
LABEL_86:
      v61 = EtwpCaptureRegistryData(&P, v57, v12);
      v58 = v61;
      goto LABEL_10;
    case 0x17uLL:
      v51 = *(_QWORD *)(a3 + 16);
      v7 = 40;
      *(_QWORD *)&EventDescriptor.Opcode = 536870953LL;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      *(_DWORD *)&EventDescriptor.Id = 268435466;
      EventDescriptor.Level = 4;
      v64 = *(_DWORD *)(v51 + 16);
      v60 = **(_DWORD **)(v51 + 32);
      goto LABEL_10;
    case 0x1AuLL:
      v40 = *(unsigned __int16 ***)(a3 + 16);
      *(_QWORD *)&EventDescriptor.Opcode = 0x1000000020LL;
      *(_DWORD *)&EventDescriptor.Id = 268435457;
      EventDescriptor.Level = 4;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = v40[1];
      if ( *(int *)(a3 + 8) >= 0 )
      {
        v41 = *(_DWORD *)v40[8];
        v70 = *(PVOID *)a3;
        v66 = v41;
      }
      v9 = *v40;
      v7 = 7;
      goto LABEL_10;
    case 0x1CuLL:
      v10 = *(unsigned __int16 ***)(a3 + 16);
      *(_QWORD *)&EventDescriptor.Opcode = 0x2000000021LL;
      *(_DWORD *)&EventDescriptor.Id = 268435458;
      EventDescriptor.Level = 4;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = v10[1];
      if ( *(int *)(a3 + 8) >= 0 )
      {
        v70 = *(PVOID *)a3;
      }
      v9 = *v10;
      v7 = 7;
      goto LABEL_10;
    case 0x1EuLL:
      v44 = 2147483691LL;
      *(_DWORD *)&EventDescriptor.Id = 268435468;
      goto LABEL_64;
    case 0x24uLL:
      v44 = 33554477LL;
      *(_DWORD *)&EventDescriptor.Id = 268435470;
      goto LABEL_64;
    case 0x26uLL:
      v44 = 67108910LL;
      *(_DWORD *)&EventDescriptor.Id = 268435471;
LABEL_64:
      *(_QWORD *)&EventDescriptor.Opcode = v44;
      HIDWORD(EventDescriptor.Keyword) = 0x80000000;
      Object = *(PVOID *)a3;
      EventDescriptor.Level = 4;
LABEL_10:
      if ( a3 )
      {
        v13 = a3;
LABEL_12:
        if ( (EtwpRegTraceOptions & 1) != 0 )
        {
          v14 = 1;
          if ( Object )
          {
            CmCallbackGetKeyObjectID(&EtwpRegTraceCookie, Object, 0LL, &ObjectName);
            v72 = ObjectName;
            v61 = v58;
          }
        }
        else
        {
          v14 = 0;
        }
        UserData.Ptr = (ULONGLONG)&Object;
        v15 = 3LL;
        *(_QWORD *)&UserData.Size = 8LL;
        if ( (v7 & 4) != 0 )
        {
          v76 = 8LL;
          v75 = &v70;
          v17 = (PVOID **)&v77;
          v18 = 4;
          ObjectName = (PCUNICODE_STRING)&v81;
          v21 = (__int64 *)v78;
          v19 = &v82;
          v16 = 3;
          v22 = v79;
          v20 = 4LL;
          v23 = &v80;
        }
        else
        {
          v16 = 2;
          ObjectName = (PCUNICODE_STRING)v78;
          v17 = &v75;
          v18 = 3;
          v19 = v79;
          v20 = 3LL;
          v21 = &v76;
          v22 = (char *)&v76 + 4;
          v15 = 2LL;
          v23 = &v77;
        }
        v71 = v19;
        if ( v13 == 1 )
        {
          v24 = &EtwpNull;
        }
        else
        {
          v24 = (__int64 *)(v13 + 8);
        }
        *v17 = (PVOID *)v24;
        *(_DWORD *)v21 = 4;
        *(_DWORD *)v22 = 0;
        if ( (v7 & 8) != 0 )
        {
          *(_QWORD *)v23 = &v64;
          *(_DWORD *)&ObjectName->Length = 4;
          *(_DWORD *)v71 = 0;
        }
        else
        {
          v18 = v16;
          v20 = v15;
        }
        if ( (v7 & 0x10) != 0 )
        {
          v25 = 2 * v20;
          ++v18;
          *(&UserData.Ptr + v25) = (ULONGLONG)&v63;
          *((_QWORD *)&UserData.Size + v25) = 4LL;
        }
        if ( (v7 & 2) != 0 )
        {
          v26 = 2LL * v18++;
          *(&UserData.Ptr + v26) = (ULONGLONG)&v66;
          *((_QWORD *)&UserData.Size + v26) = 4LL;
        }
        if ( (v7 & 0x20) != 0 )
        {
          v27 = 2LL * v18++;
          *(&UserData.Ptr + v27) = (ULONGLONG)&v60;
          *((_QWORD *)&UserData.Size + v27) = 4LL;
        }
        if ( v14 )
        {
          if ( v72 )
          {
            Buffer = (ULONGLONG)v72->Buffer;
            if ( Buffer )
            {
              Length = v72->Length;
              if ( (_WORD)Length )
              {
                v54 = 2LL * v18++;
                *(&UserData.Ptr + v54) = Buffer;
                *(&UserData.Size + 2 * v54) = Length;
                *(&UserData.Reserved + 2 * v54) = 0;
              }
            }
          }
        }
        v28 = 2LL * v18;
        *(&UserData.Ptr + v28) = (ULONGLONG)&EtwpNull;
        *((_QWORD *)&UserData.Size + v28) = 2LL;
        if ( (v7 & 1) != 0 )
        {
          v30 = v18++;
          if ( v9 )
          {
            v31 = *((_QWORD *)v9 + 1);
            if ( v31 )
            {
              v32 = *v9;
              if ( (_WORD)v32 )
              {
                v33 = v18;
                v18 = v30 + 2;
                v33 *= 2LL;
                *(&UserData.Ptr + v33) = v31;
                *(&UserData.Size + 2 * v33) = v32;
                *(&UserData.Reserved + 2 * v33) = 0;
              }
            }
          }
          v34 = 2LL * v18;
          *(&UserData.Ptr + v34) = (ULONGLONG)&EtwpNull;
          *((_QWORD *)&UserData.Size + v34) = 2LL;
        }
        v29 = v18 + 1;
        if ( (v7 & 0x40) != 0 )
        {
          v35 = v61;
          v36 = v29;
          v29 = v18 + 2;
          v36 *= 2LL;
          *(&UserData.Ptr + v36) = (ULONGLONG)&v58;
          *((_QWORD *)&UserData.Size + v36) = 2LL;
          if ( v35 )
          {
            v37 = v29;
            v29 = v18 + 3;
            v37 *= 2LL;
            *(&UserData.Ptr + v37) = (ULONGLONG)P;
            *(&UserData.Size + 2 * v37) = v35;
            *(&UserData.Reserved + 2 * v37) = 0;
          }
        }
        if ( v7 < 0 )
        {
          if ( v8 )
          {
            v55 = v8[2];
            v68 = v55;
            v67 = v8[1];
            v59 = 2048;
            if ( v55 <= 0x800 )
            {
              v59 = v55;
            }
          }
          v45 = v59;
          v46 = 2LL * v29;
          *(&UserData.Ptr + v46) = (ULONGLONG)&v67;
          *((_QWORD *)&UserData.Size + v46) = 4LL;
          v47 = 2LL * (v29 + 1);
          *(&UserData.Ptr + v47) = (ULONGLONG)&v68;
          *((_QWORD *)&UserData.Size + v47) = 4LL;
          v48 = 2LL * (v29 + 2);
          *(&UserData.Ptr + v48) = (ULONGLONG)&v59;
          *((_QWORD *)&UserData.Size + v48) = 2LL;
          if ( (_WORD)v45 )
          {
            v56 = 2LL * (v29 + 3);
            v29 += 4;
            *(&UserData.Ptr + v56) = (ULONGLONG)(v8 + 3);
            *(&UserData.Size + 2 * v56) = v45;
            *(&UserData.Reserved + 2 * v56) = 0;
          }
          else
          {
            v29 += 3;
          }
        }
        if ( v13 == 1 || *(int *)(v13 + 8) >= 0 )
        {
          EventDescriptor.Level = 2;
        }
        else
        {
          EventDescriptor.Level = 1;
        }
        EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, v29, &UserData);
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
      }
      break;
    default:
      return 0LL;
  }
  return 0LL;
}
