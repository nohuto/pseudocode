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

unsigned __int64 __fastcall xxxGetComboBoxInfo(_SLIST_HEADER **a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rcx
  __int64 ***v6; // r12
  __int64 CurrentProcessWin32Process; // rax
  PRKPROCESS *Region; // rcx
  int v10; // esi
  __int64 v11; // rax
  _SLIST_HEADER *v12; // rax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v14; // rax
  int v15; // edx
  _QWORD **Address; // [rsp+20h] [rbp-C8h]
  __int64 **Addressa; // [rsp+20h] [rbp-C8h]
  _QWORD *Addressb; // [rsp+20h] [rbp-C8h]
  __int64 *v19; // [rsp+28h] [rbp-C0h]
  _SLIST_HEADER **v20; // [rsp+28h] [rbp-C0h]
  __int64 *v21; // [rsp+28h] [rbp-C0h]
  volatile void *v22; // [rsp+28h] [rbp-C0h]
  _BYTE v23[48]; // [rsp+30h] [rbp-B8h]
  __int128 v24; // [rsp+60h] [rbp-88h]
  unsigned __int64 v25; // [rsp+98h] [rbp-50h]
  unsigned __int64 v26; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v27; // [rsp+A8h] [rbp-40h]

  Address = 0LL;
  *(_DWORD *)v23 = 64;
  v4 = 0;
  v6 = (__int64 ***)unsafe_cast_fnid_or_class_to_PCOMBOWND(a1);
  if ( !v6 )
  {
    Address = (_QWORD **)unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX(a1);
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
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  Region = (PRKPROCESS *)a1[2][28].Region;
  if ( Region == (PRKPROCESS *)CurrentProcessWin32Process )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    KeAttachProcess(*Region);
  }
  if ( v6 )
  {
    Addressa = *v6;
    goto LABEL_11;
  }
  Addressb = *Address;
  if ( Addressb )
  {
    v22 = (volatile void *)((-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4);
    ProbeForRead(Addressb, 1uLL, (ULONG)v22);
    Addressa = (__int64 **)Addressb[18];
LABEL_11:
    if ( Addressa )
    {
      v25 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      ProbeForRead(Addressa, 1uLL, v25);
      v19 = *Addressa;
      v26 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      ProbeForRead(v19, 1uLL, v26);
      if ( v19 )
      {
        v11 = *v19;
      }
      else
      {
        v11 = 0LL;
      }
      *(_QWORD *)&v23[40] = v11;
      v20 = (_SLIST_HEADER **)Addressa[8];
      v27 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
      ProbeForRead(v20, 1uLL, v27);
      if ( v20 )
      {
        v12 = *v20;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 == *a1 )
      {
        v12 = 0LL;
      }
      *(_QWORD *)&v24 = v12;
      v21 = Addressa[9];
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(v21, 1uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      if ( v21 )
      {
        v14 = *v21;
      }
      else
      {
        v14 = 0LL;
      }
      *((_QWORD *)&v24 + 1) = v14;
      *(_OWORD *)&v23[4] = *((_OWORD *)Addressa + 1);
      *(_OWORD *)&v23[20] = *((_OWORD *)Addressa + 2);
      *(_DWORD *)&v23[36] = 0;
      v15 = 0;
      if ( ((_DWORD)Addressa[10] & 3) == 1 )
      {
        v15 = 0x8000;
        *(_DWORD *)&v23[36] = 0x8000;
      }
      if ( ((_DWORD)Addressa[10] & 0x20) != 0 )
      {
        *(_DWORD *)&v23[36] = v15 | 8;
      }
      *(_OWORD *)a2 = *(_OWORD *)v23;
      *(_OWORD *)(a2 + 16) = *(_OWORD *)&v23[16];
      *(_OWORD *)(a2 + 32) = *(_OWORD *)&v23[32];
      *(_OWORD *)(a2 + 48) = v24;
      v4 = 1;
    }
  }
  if ( v10 )
  {
    KeDetachProcess();
  }
  return v4;
}
