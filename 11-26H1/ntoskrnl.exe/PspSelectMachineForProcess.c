/*
 * XREFs of PspSelectMachineForProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     PsGetProcessMachine
 *     PspQueryComPlusRunUnderWoW
 *     PsWow64IsMachineSupported
 */

NTSTATUS __fastcall PspSelectMachineForProcess(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v4; // rdx
  NTSTATUS v6; // r12d
  bool v7; // r14
  char v8; // di
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // bx
  __int16 v11; // r8
  char v12; // bp
  __int16 ProcessMachine; // ax
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  char v16; // cl
  NTSTATUS result; // eax
  char v18; // [rsp+60h] [rbp+8h] BYREF
  char v19; // [rsp+68h] [rbp+10h]
  unsigned __int16 *v20; // [rsp+70h] [rbp+18h]

  v20 = a3;
  v4 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v18 = 0;
  v9 = *(_WORD *)(a2 + 104);
  v19 = 0;
  if ( v9 == 332 )
  {
    v7 = (*(_BYTE *)(a2 + 107) & 3) == 3;
  }
  v10 = *(_WORD *)(a2 + 168);
  v11 = -31132;
  if ( v10 )
  {
    v12 = 1;
  }
  else
  {
    v10 = 0;
    v12 = 0;
    ProcessMachine = PsGetProcessMachine(a1);
    v11 = -31132;
    if ( ProcessMachine != -31132 )
    {
      v4 = 0LL;
      if ( !*(_QWORD *)(a1 + 784) )
      {
        v10 = *(_WORD *)(a1 + 1772);
      }
    }
  }
  if ( !v7 )
  {
    v14 = v9;
    if ( v10 )
    {
      LOWORD(v14) = v10;
    }
    if ( (_WORD)v14 == v9 || (unsigned int)HalSystemVectorDispatchEntry(v14, v4, 34404LL, 332LL) )
    {
      v10 = v14;
    }
    else
    {
      if ( v12 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = v9;
    }
    if ( v10 != v11 )
    {
      if ( !(unsigned int)PsWow64IsMachineSupported(v10, v4) )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v8 = 1;
    }
    goto LABEL_13;
  }
  if ( !v10 )
  {
    v10 = -31132;
  }
  if ( !v12 && (*(_BYTE *)(a2 + 107) & 0x20) != 0 || v10 == 332 || v10 == 452 )
  {
    v8 = 1;
    goto LABEL_23;
  }
  result = PspQueryComPlusRunUnderWoW(a2, &v18);
  v6 = result;
  if ( result >= 0 )
  {
    v8 = v18;
    if ( !v18 )
    {
      v19 = 1;
      goto LABEL_43;
    }
LABEL_23:
    if ( v10 == 0x8664 )
    {
      if ( v12 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      if ( (unsigned int)PsWow64IsMachineSupported(v10, v4) )
      {
        goto LABEL_43;
      }
      if ( v12 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = -31132;
    }
    if ( !(unsigned int)PsWow64IsMachineSupported(0x14Cu, v4) )
    {
      v8 = 0;
      goto LABEL_29;
    }
    v10 = 332;
LABEL_43:
    if ( v8 )
    {
LABEL_13:
      v15 = v20;
      v16 = v19;
      *v20 = v10;
      *((_BYTE *)v15 + 2) = v8;
      *((_BYTE *)v15 + 3) = v16;
      return v6;
    }
LABEL_29:
    if ( v10 != 0x8664 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    goto LABEL_13;
  }
  return result;
}
