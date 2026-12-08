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
  unsigned int ULongFromUser; // eax
  SIZE_T v9; // r15
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  _OWORD *v17; // rax
  int v18; // ecx
  unsigned int v19; // ebx
  _OWORD *v20; // rax
  int v22; // ecx
  volatile void *v23; // [rsp+20h] [rbp-78h] BYREF
  int v24; // [rsp+28h] [rbp-70h]
  unsigned int v25; // [rsp+2Ch] [rbp-6Ch]
  _BYTE v26[8]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v27; // [rsp+78h] [rbp-20h]

  v25 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v23, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26, v7);
  ULongFromUser = RtlReadULongFromUser(a4);
  v9 = ULongFromUser;
  v25 = ULongFromUser;
  v10 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  if ( !v10 )
  {
    v22 = 6;
LABEL_34:
    UserSetLastError(v22);
    v19 = -1;
    goto LABEL_29;
  }
  switch ( a2 )
  {
    case 536870917:
      if ( *(_DWORD *)(v10 + 48) == 2 )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(v10 + 464) + 104LL);
      }
      else
      {
        v11 = 0;
      }
      break;
    case 536870919:
      v11 = (*(unsigned __int16 *)(v10 + 192) >> 1) + 1;
      break;
    case 536870923:
      v11 = 32;
      break;
    case 536870924:
      v11 = 44;
      break;
    default:
      v22 = 87;
      goto LABEL_34;
  }
  if ( a3 )
  {
    if ( (unsigned int)v9 >= v11 )
    {
      ProbeForWrite(a3, v9, 4u);
      v14 = a2 - 536870917;
      if ( !v14 )
      {
        if ( *(_DWORD *)(v10 + 48) == 2 )
        {
          memmove(a3, *(const void **)(*(_QWORD *)(v10 + 464) + 16LL), v11);
        }
        goto LABEL_28;
      }
      v15 = v14 - 2;
      if ( !v15 )
      {
        if ( v11 <= 2 )
        {
          v19 = -1;
          v24 = -1;
          goto LABEL_29;
        }
        memmove(a3, *(const void **)(v10 + 200), *(unsigned __int16 *)(v10 + 192));
        a3[1] = 92;
        a3[v11 - 1] = 0;
        goto LABEL_28;
      }
      v16 = v15 - 4;
      if ( !v16 )
      {
        v23 = a3;
        if ( (_DWORD)v9 == v11 )
        {
          ProbeForWrite(v23, 0x20uLL, 4u);
          v17 = v23;
          *(_OWORD *)v23 = 0LL;
          v17[1] = 0LL;
          *(_DWORD *)v23 = v11;
          v18 = *(_DWORD *)(v10 + 48);
          if ( v18 )
          {
            v13 = (unsigned int)(v18 - 1);
            if ( (_DWORD)v13 )
            {
              if ( (_DWORD)v13 == 1 )
              {
                *((_DWORD *)v23 + 1) = 2;
                *((_DWORD *)v23 + 2) = *(unsigned __int16 *)(*(_QWORD *)(v10 + 464) + 110LL);
                *((_DWORD *)v23 + 3) = *(unsigned __int16 *)(*(_QWORD *)(v10 + 464) + 112LL);
                *((_DWORD *)v23 + 4) = *(unsigned __int16 *)(*(_QWORD *)(v10 + 464) + 114LL);
                *((_WORD *)v23 + 10) = *(_WORD *)(*(_QWORD *)(v10 + 464) + 42LL);
                v13 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 464) + 40LL);
                *((_WORD *)v23 + 11) = v13;
              }
            }
            else
            {
              *((_DWORD *)v23 + 1) = 1;
              *((_DWORD *)v23 + 2) = *(_DWORD *)(v10 + 492);
              *((_DWORD *)v23 + 3) = *(_DWORD *)(v10 + 496);
              *((_DWORD *)v23 + 4) = *(unsigned __int16 *)(v10 + 466);
              *((_DWORD *)v23 + 5) = *(unsigned __int16 *)(v10 + 468);
              *((_DWORD *)v23 + 6) = *(unsigned __int16 *)(v10 + 470);
              v13 = *(unsigned __int16 *)(v10 + 472);
              *((_DWORD *)v23 + 7) = v13;
            }
          }
          else
          {
            *((_DWORD *)v23 + 1) = 0;
            *((_DWORD *)v23 + 2) = *(_WORD *)(v10 + 464) & 0x7FFF;
            *((_DWORD *)v23 + 3) = *(unsigned __int16 *)(v10 + 466);
            *((_DWORD *)v23 + 4) = *(unsigned __int16 *)(v10 + 468);
            v13 = *(unsigned __int16 *)(v10 + 464) >> 15;
            *((_DWORD *)v23 + 5) = v13;
          }
          goto LABEL_28;
        }
LABEL_21:
        v19 = -1;
        v24 = -1;
        UserSetLastError(87);
        goto LABEL_29;
      }
      if ( v16 == 1 )
      {
        v23 = a3;
        if ( (_DWORD)v9 != v11 )
        {
          goto LABEL_21;
        }
        ProbeForWrite(v23, 0x2CuLL, 4u);
        v20 = v23;
        *(_OWORD *)v23 = 0LL;
        v20[1] = 0LL;
        *((_QWORD *)v20 + 4) = 0LL;
        *((_DWORD *)v20 + 10) = 0;
        RIMFillDeviceHealthInfo((__int64)v23, v10);
      }
LABEL_28:
      v19 = v11;
      goto LABEL_29;
    }
    v19 = -1;
    RtlWriteULongToUser(a4, v11);
    UserSetLastError(122);
  }
  else
  {
    RtlWriteULongToUser(a4, v11);
    v19 = 0;
  }
LABEL_29:
  if ( v26[0] )
  {
    v13 = v27;
    --*(_DWORD *)(v27 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v19;
}
