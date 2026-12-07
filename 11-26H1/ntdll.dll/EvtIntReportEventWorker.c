/*
 * XREFs of EvtIntReportEventWorker
 * Callers:
 *     EvtIntReportAuthzEventAndSourceAsync
 *     EvtIntReportEventAndSourceAsync
 * Callees:
 *     __security_check_cookie
 *     _local_unwind
 *     EtwpEventWriteFull
 *     EtwWriteUMSecurityEvent
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlSetLastWin32Error
 *     RtlValidSid
 */

_BOOL8 __fastcall EvtIntReportEventWorker(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        char a6,
        unsigned __int8 *Sid,
        unsigned __int16 a8,
        int a9,
        __int64 a10,
        unsigned __int64 a11)
{
  int v11; // esi
  _EVENT_DATA_DESCRIPTOR *p_UserData; // rdi
  unsigned __int8 *v15; // r15
  int v16; // ecx
  unsigned __int8 v17; // dl
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // edx
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // edx
  unsigned int v25; // r9d
  unsigned int v26; // r11d
  ULONG v27; // r8d
  unsigned __int64 v28; // r11
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rcx
  LONG v32; // eax
  __int64 v34; // [rsp+0h] [rbp-2D8h] BYREF
  int v35; // [rsp+50h] [rbp-288h]
  LONG Win32Error; // [rsp+54h] [rbp-284h]
  int v37; // [rsp+58h] [rbp-280h] BYREF
  int v38; // [rsp+5Ch] [rbp-27Ch] BYREF
  unsigned int i; // [rsp+60h] [rbp-278h]
  __int64 v40; // [rsp+68h] [rbp-270h] BYREF
  _EVENT_DATA_DESCRIPTOR *v41; // [rsp+70h] [rbp-268h]
  __int64 v42; // [rsp+78h] [rbp-260h]
  __int64 *v43; // [rsp+80h] [rbp-258h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-250h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-238h] BYREF

  v43 = &v34;
  v11 = a4;
  v42 = a1;
  EventDescriptor = 0LL;
  v40 = 0LL;
  v38 = 0;
  v37 = 0;
  if ( a9 && !a11 || a8 && !a10 || !a3 )
  {
    Win32Error = 87;
    goto LABEL_36;
  }
  p_UserData = &UserData;
  v41 = &UserData;
  v15 = Sid;
  v16 = (Sid != 0LL) + 7;
  if ( a9 )
  {
    v16 = (Sid != 0LL) + 8;
  }
  if ( v16 + (unsigned int)a8 > 0x20 )
  {
    p_UserData = (_EVENT_DATA_DESCRIPTOR *)RtlAllocateHeap_0(
                                             NtCurrentPeb()->ProcessHeap,
                                             8u,
                                             16LL * (v16 + (unsigned int)a8));
    v41 = p_UserData;
    if ( !p_UserData )
    {
      Win32Error = 8;
      goto LABEL_36;
    }
  }
  Win32Error = 0;
  v17 = 0;
  v18 = 0x8000000000000000uLL;
  if ( v11 )
  {
    switch ( v11 )
    {
      case 1:
        v17 = 2;
        break;
      case 2:
        v17 = 3;
        break;
      case 4:
        v17 = 4;
        break;
      case 8:
        v18 = 0x8020000000000000uLL;
        break;
      case 16:
        v18 = 0x8010000000000000uLL;
        break;
    }
  }
  *(_DWORD *)&EventDescriptor.Id = 0;
  EventDescriptor.Level = v17;
  EventDescriptor.Task = a5;
  EventDescriptor.Opcode = 0;
  EventDescriptor.Keyword = v18;
  if ( !v15 )
  {
    goto LABEL_19;
  }
  if ( RtlValidSid(v15) )
  {
    v38 = 4 * v15[1] + 8;
LABEL_19:
    v40 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    p_UserData->Ptr = (unsigned __int64)&v40;
    *(_QWORD *)&p_UserData->Size = 8LL;
    p_UserData[1].Ptr = (unsigned __int64)&a6;
    *(_QWORD *)&p_UserData[1].Size = 4LL;
    v35 = 2;
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( *(_WORD *)(a3 + 2 * v19) );
    v37 = (unsigned __int16)(v19 + 1);
    p_UserData[2].Ptr = (unsigned __int64)&v37;
    *(_QWORD *)&p_UserData[2].Size = 2LL;
    v20 = 2 * v37;
    p_UserData[3].Ptr = a3;
    p_UserData[3].Size = v20;
    p_UserData[3].Reserved = 0;
    p_UserData[4].Ptr = (unsigned __int64)&v38;
    *(_QWORD *)&p_UserData[4].Size = 2LL;
    v21 = 5;
    v35 = 5;
    v22 = v38;
    if ( v38 )
    {
      p_UserData[5].Ptr = (unsigned __int64)v15;
      p_UserData[5].Size = v22;
      p_UserData[5].Reserved = 0;
      v21 = 6;
      v35 = 6;
    }
    v23 = v21;
    p_UserData[v23].Ptr = (unsigned __int64)&a8;
    *(_QWORD *)&p_UserData[v23].Size = 2LL;
    v24 = v21 + 1;
    v35 = v24;
    v25 = 0;
    for ( i = 0; ; i = v25 )
    {
      v26 = v24;
      v27 = v24 + 1;
      if ( v25 >= a8 )
      {
        break;
      }
      v28 = *(_QWORD *)(a10 + 8LL * v25);
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( *(_WORD *)(v28 + 2 * v29) );
      p_UserData[v24].Ptr = v28;
      *(_QWORD *)&p_UserData[v24++].Size = (unsigned int)(2 * v29 + 2);
      v35 = v27;
      ++v25;
    }
    p_UserData[v24].Ptr = (unsigned __int64)&a9;
    *(_QWORD *)&p_UserData[v24].Size = 4LL;
    v35 = v24 + 1;
    v30 = a9;
    if ( a9 )
    {
      v31 = v27;
      p_UserData[v31].Ptr = a11;
      p_UserData[v31].Size = v30;
      p_UserData[v31].Reserved = 0;
      v27 = v26 + 2;
      v35 = v26 + 2;
    }
    if ( a2 )
    {
      v32 = EtwWriteUMSecurityEvent(&EventDescriptor, 4u, v27, p_UserData);
    }
    else
    {
      v32 = EtwpEventWriteFull(v42, (__int64)&EventDescriptor, 0LL, 0, 4, 0LL, 0LL, v27, (__int64)p_UserData);
    }
    goto LABEL_34;
  }
  Win32Error = 87;
  local_unwind(v43, &loc_1800E8A95);
LABEL_34:
  Win32Error = v32;
  if ( p_UserData != &UserData )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, p_UserData);
  }
LABEL_36:
  RtlSetLastWin32Error(Win32Error);
  return Win32Error == 0;
}
