/*
 * XREFs of NtUserGetRawInputDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawInputDeviceInfo(__int64 a1, int a2, _WORD *a3, unsigned int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int ULongFromUser; // eax
  SIZE_T v11; // r15
  __int64 v12; // rdi
  unsigned int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  _OWORD *v19; // rax
  int v20; // ecx
  unsigned int v21; // ebx
  _OWORD *v22; // rax
  int v24; // ecx
  volatile void *v25; // [rsp+20h] [rbp-78h] BYREF
  int v26; // [rsp+28h] [rbp-70h]
  unsigned int v27; // [rsp+2Ch] [rbp-6Ch]
  _BYTE v28[8]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v29; // [rsp+78h] [rbp-20h]

  v27 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v25, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28, v7, v8, v9);
  ULongFromUser = RtlReadULongFromUser(a4);
  v11 = ULongFromUser;
  v27 = ULongFromUser;
  v12 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  if ( !v12 )
  {
    v24 = 6;
LABEL_34:
    UserSetLastError(v24);
    v21 = -1;
    goto LABEL_29;
  }
  switch ( a2 )
  {
    case 536870917:
      if ( *(_DWORD *)(v12 + 48) == 2 )
      {
        v13 = *(_DWORD *)(*(_QWORD *)(v12 + 464) + 104LL);
      }
      else
      {
        v13 = 0;
      }
      break;
    case 536870919:
      v13 = (*(unsigned __int16 *)(v12 + 192) >> 1) + 1;
      break;
    case 536870923:
      v13 = 32;
      break;
    case 536870924:
      v13 = 44;
      break;
    default:
      v24 = 87;
      goto LABEL_34;
  }
  if ( a3 )
  {
    if ( (unsigned int)v11 >= v13 )
    {
      ProbeForWrite(a3, v11, 4u);
      v16 = a2 - 536870917;
      if ( !v16 )
      {
        if ( *(_DWORD *)(v12 + 48) == 2 )
        {
          memmove(a3, *(const void **)(*(_QWORD *)(v12 + 464) + 16LL), v13);
        }
        goto LABEL_28;
      }
      v17 = v16 - 2;
      if ( !v17 )
      {
        if ( v13 <= 2 )
        {
          v21 = -1;
          v26 = -1;
          goto LABEL_29;
        }
        memmove(a3, *(const void **)(v12 + 200), *(unsigned __int16 *)(v12 + 192));
        a3[1] = 92;
        a3[v13 - 1] = 0;
        goto LABEL_28;
      }
      v18 = v17 - 4;
      if ( !v18 )
      {
        v25 = a3;
        if ( (_DWORD)v11 == v13 )
        {
          ProbeForWrite(v25, 0x20uLL, 4u);
          v19 = v25;
          *(_OWORD *)v25 = 0LL;
          v19[1] = 0LL;
          *(_DWORD *)v25 = v13;
          v20 = *(_DWORD *)(v12 + 48);
          if ( v20 )
          {
            v15 = (unsigned int)(v20 - 1);
            if ( (_DWORD)v15 )
            {
              if ( (_DWORD)v15 == 1 )
              {
                *((_DWORD *)v25 + 1) = 2;
                *((_DWORD *)v25 + 2) = *(unsigned __int16 *)(*(_QWORD *)(v12 + 464) + 110LL);
                *((_DWORD *)v25 + 3) = *(unsigned __int16 *)(*(_QWORD *)(v12 + 464) + 112LL);
                *((_DWORD *)v25 + 4) = *(unsigned __int16 *)(*(_QWORD *)(v12 + 464) + 114LL);
                *((_WORD *)v25 + 10) = *(_WORD *)(*(_QWORD *)(v12 + 464) + 42LL);
                v15 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 464) + 40LL);
                *((_WORD *)v25 + 11) = v15;
              }
            }
            else
            {
              *((_DWORD *)v25 + 1) = 1;
              *((_DWORD *)v25 + 2) = *(_DWORD *)(v12 + 492);
              *((_DWORD *)v25 + 3) = *(_DWORD *)(v12 + 496);
              *((_DWORD *)v25 + 4) = *(unsigned __int16 *)(v12 + 466);
              *((_DWORD *)v25 + 5) = *(unsigned __int16 *)(v12 + 468);
              *((_DWORD *)v25 + 6) = *(unsigned __int16 *)(v12 + 470);
              v15 = *(unsigned __int16 *)(v12 + 472);
              *((_DWORD *)v25 + 7) = v15;
            }
          }
          else
          {
            *((_DWORD *)v25 + 1) = 0;
            *((_DWORD *)v25 + 2) = *(_WORD *)(v12 + 464) & 0x7FFF;
            *((_DWORD *)v25 + 3) = *(unsigned __int16 *)(v12 + 466);
            *((_DWORD *)v25 + 4) = *(unsigned __int16 *)(v12 + 468);
            v15 = *(unsigned __int16 *)(v12 + 464) >> 15;
            *((_DWORD *)v25 + 5) = v15;
          }
          goto LABEL_28;
        }
LABEL_21:
        v21 = -1;
        v26 = -1;
        UserSetLastError(87);
        goto LABEL_29;
      }
      if ( v18 == 1 )
      {
        v25 = a3;
        if ( (_DWORD)v11 != v13 )
        {
          goto LABEL_21;
        }
        ProbeForWrite(v25, 0x2CuLL, 4u);
        v22 = v25;
        *(_OWORD *)v25 = 0LL;
        v22[1] = 0LL;
        *((_QWORD *)v22 + 4) = 0LL;
        *((_DWORD *)v22 + 10) = 0;
        RIMFillDeviceHealthInfo((__int64)v25, v12);
      }
LABEL_28:
      v21 = v13;
      goto LABEL_29;
    }
    v21 = -1;
    RtlWriteULongToUser(a4, v13);
    UserSetLastError(122);
  }
  else
  {
    RtlWriteULongToUser(a4, v13);
    v21 = 0;
  }
LABEL_29:
  if ( v28[0] )
  {
    v15 = v29;
    --*(_DWORD *)(v29 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v21;
}
