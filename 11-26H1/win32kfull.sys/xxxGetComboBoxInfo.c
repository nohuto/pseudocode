/*
 * XREFs of xxxGetComboBoxInfo
 * Callers:
 *     NtUserGetComboBoxInfo
 * Callees:
 *     unsafe_cast_fnid_or_class_to_PCOMBOWND
 *     unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX
 *     UserSetLastError
 *     xxxSendMessage
 */

unsigned __int64 __fastcall xxxGetComboBoxInfo(_SLIST_HEADER **a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 ***v9; // r12
  __int64 CurrentProcessWin32Process; // rax
  PRKPROCESS *Region; // rcx
  int v13; // esi
  __int64 v14; // rax
  _SLIST_HEADER *v15; // rax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v17; // rax
  int v18; // edx
  _QWORD **Address; // [rsp+20h] [rbp-C8h]
  __int64 **Addressa; // [rsp+20h] [rbp-C8h]
  _QWORD *Addressb; // [rsp+20h] [rbp-C8h]
  __int64 *v22; // [rsp+28h] [rbp-C0h]
  _SLIST_HEADER **v23; // [rsp+28h] [rbp-C0h]
  __int64 *v24; // [rsp+28h] [rbp-C0h]
  volatile void *v25; // [rsp+28h] [rbp-C0h]
  _BYTE v26[48]; // [rsp+30h] [rbp-B8h]
  __int128 v27; // [rsp+60h] [rbp-88h]
  unsigned __int64 v28; // [rsp+98h] [rbp-50h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v30; // [rsp+A8h] [rbp-40h]

  Address = 0LL;
  *(_DWORD *)v26 = 64;
  v5 = 0;
  v9 = (__int64 ***)unsafe_cast_fnid_or_class_to_PCOMBOWND(a1, a2, a3);
  if ( !v9 )
  {
    Address = (_QWORD **)unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX(a1, v6, v8);
    if ( !Address )
    {
      return xxxSendMessage(a1, 356LL, 0LL, (void **)a2);
    }
  }
  if ( *(_DWORD *)a2 != 64 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  Region = (PRKPROCESS *)a1[2][28].Region;
  if ( Region == (PRKPROCESS *)CurrentProcessWin32Process )
  {
    v13 = 0;
  }
  else
  {
    v13 = 1;
    KeAttachProcess(*Region);
  }
  if ( v9 )
  {
    Addressa = *v9;
    goto LABEL_11;
  }
  Addressb = *Address;
  if ( Addressb )
  {
    v25 = (volatile void *)((-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4);
    ProbeForRead(Addressb, 1uLL, (ULONG)v25);
    Addressa = (__int64 **)Addressb[18];
LABEL_11:
    if ( Addressa )
    {
      v28 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      ProbeForRead(Addressa, 1uLL, v28);
      v22 = *Addressa;
      v29 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      ProbeForRead(v22, 1uLL, v29);
      if ( v22 )
      {
        v14 = *v22;
      }
      else
      {
        v14 = 0LL;
      }
      *(_QWORD *)&v26[40] = v14;
      v23 = (_SLIST_HEADER **)Addressa[8];
      v30 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      ProbeForRead(v23, 1uLL, v30);
      if ( v23 )
      {
        v15 = *v23;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 == *a1 )
      {
        v15 = 0LL;
      }
      *(_QWORD *)&v27 = v15;
      v24 = Addressa[9];
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(v24, 1uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      if ( v24 )
      {
        v17 = *v24;
      }
      else
      {
        v17 = 0LL;
      }
      *((_QWORD *)&v27 + 1) = v17;
      *(_OWORD *)&v26[4] = *((_OWORD *)Addressa + 1);
      *(_OWORD *)&v26[20] = *((_OWORD *)Addressa + 2);
      *(_DWORD *)&v26[36] = 0;
      v18 = 0;
      if ( ((_DWORD)Addressa[10] & 3) == 1 )
      {
        v18 = 0x8000;
        *(_DWORD *)&v26[36] = 0x8000;
      }
      if ( ((_DWORD)Addressa[10] & 0x20) != 0 )
      {
        *(_DWORD *)&v26[36] = v18 | 8;
      }
      *(_OWORD *)a2 = *(_OWORD *)v26;
      *(_OWORD *)(a2 + 16) = *(_OWORD *)&v26[16];
      *(_OWORD *)(a2 + 32) = *(_OWORD *)&v26[32];
      *(_OWORD *)(a2 + 48) = v27;
      v5 = 1;
    }
  }
  if ( v13 )
  {
    KeDetachProcess();
  }
  return v5;
}
