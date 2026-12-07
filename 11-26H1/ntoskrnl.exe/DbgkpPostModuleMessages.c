/*
 * XREFs of DbgkpPostModuleMessages
 * Callers:
 *     DbgkCreateThread
 *     DbgkpPostFakeProcessCreateMessages
 * Callees:
 *     DbgkPostEnclaveModuleMessages
 *     DbgkPostModuleMessage
 *     ProbeForRead
 *     PsFreeEnclaveModuleInfo
 *     PsGetProcessEnclaveModuleInfo
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     VslSendDebugAttachNotifications
 */

void __fastcall DbgkpPostModuleMessages(_KPROCESS *Object, char *a2, PRKEVENT Event, struct _KLOCK_ENTRIES *a4)
{
  struct _LIST_ENTRY *Blink; // rcx
  unsigned int *ULong64FromUser; // rsi
  unsigned int *v9; // rax
  unsigned int v10; // r14d
  int v11; // r15d
  PIMAGE_NT_HEADERS v12; // rax
  int v13; // ecx
  unsigned __int64 ReadyTime; // rcx
  __int16 v15; // ax
  unsigned int v17; // r14d
  unsigned int i; // esi
  _IMAGE_NT_HEADERS64 *v19; // rsi
  unsigned __int64 v20; // r14
  unsigned int *p_Signature; // rax
  unsigned int v22; // esi
  int v23; // r15d
  PIMAGE_NT_HEADERS v24; // rax
  int v25; // ecx
  int ULongFromUser; // [rsp+38h] [rbp-C0h]
  PVOID P; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int *v28; // [rsp+50h] [rbp-A8h]
  PIMAGE_NT_HEADERS v29; // [rsp+58h] [rbp-A0h]
  PVOID BaseOfImage; // [rsp+60h] [rbp-98h]
  unsigned int *v31; // [rsp+68h] [rbp-90h]
  unsigned int *v32; // [rsp+70h] [rbp-88h]
  __int64 v33; // [rsp+78h] [rbp-80h]
  __int64 v34; // [rsp+80h] [rbp-78h]
  __int64 v35; // [rsp+88h] [rbp-70h]
  __int64 v36; // [rsp+90h] [rbp-68h]
  __int64 v37; // [rsp+98h] [rbp-60h]
  __int64 v38; // [rsp+A0h] [rbp-58h]
  __int64 v39; // [rsp+A8h] [rbp-50h]
  __int64 v40; // [rsp+B0h] [rbp-48h]
  int v41; // [rsp+100h] [rbp+8h]
  PVOID v42; // [rsp+118h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(v42) = 0;
  if ( (Object->SecureState.EntireField & 1) != 0 )
  {
    VslSendDebugAttachNotifications((__int64)Object, (__int64)a2, (__int64)Event);
  }
  else
  {
    Blink = Object[1].ProcessListEntry.Blink;
    if ( Blink )
    {
      v28 = (unsigned int *)(RtlReadULong64FromUser((__int64)&Blink[1].Blink) + 16);
      v33 = 1LL;
      ProbeForRead(v28, 1uLL, 1u);
      ULong64FromUser = (unsigned int *)RtlReadULong64FromUser((__int64)v28);
      v9 = v28;
      v31 = v28;
      v10 = 0;
      v11 = 0;
      while ( ULong64FromUser != v28 && ULong64FromUser != v9 && v10 != -1 )
      {
        if ( v10 > 1 )
        {
          v34 = 1LL;
          ProbeForRead(ULong64FromUser, 1uLL, 1u);
          BaseOfImage = (PVOID)RtlReadULong64FromUser((__int64)(ULong64FromUser + 12));
          v35 = 1LL;
          ProbeForRead(BaseOfImage, 1uLL, 1u);
          v12 = RtlImageNtHeader(BaseOfImage);
          v29 = v12;
          if ( v12 )
          {
            ULongFromUser = RtlReadULongFromUser(&v12->FileHeader.PointerToSymbolTable);
            v13 = RtlReadULongFromUser(&v29->FileHeader.NumberOfSymbols);
            LODWORD(v12) = ULongFromUser;
          }
          else
          {
            v13 = 0;
          }
          DbgkPostModuleMessage(Object, a2, BaseOfImage, (int)v12, v13, Event);
        }
        if ( v10 == v11 )
        {
          v31 = ULong64FromUser;
          v11 = 2 * v11 + 2;
        }
        v36 = 1LL;
        ProbeForRead(ULong64FromUser, 1uLL, 1u);
        ULong64FromUser = (unsigned int *)RtlReadULong64FromUser((__int64)ULong64FromUser);
        ++v10;
        v9 = v31;
      }
    }
    if ( (int)PsGetProcessEnclaveModuleInfo((__int64)Object, (PVOID **)&P, (unsigned int *)&v42, a4) >= 0 )
    {
      v17 = 0;
      for ( i = (unsigned int)v42; v17 < i; ++v17 )
      {
        DbgkPostEnclaveModuleMessages(Object, a2, Event, *((_QWORD *)P + 2 * v17), *((_DWORD *)P + 4 * v17 + 2));
      }
      PsFreeEnclaveModuleInfo((PVOID *)P, i);
    }
    ReadyTime = Object[1].ReadyTime;
    if ( ReadyTime )
    {
      v15 = WORD2(Object[3].PerProcessorCycleTimes);
      if ( v15 == 332 || v15 == 452 )
      {
        v19 = (_IMAGE_NT_HEADERS64 *)((unsigned int)RtlReadULongFromUser((unsigned int *)(*(_QWORD *)ReadyTime + 12LL))
                                    + 12LL);
        v29 = v19;
        v37 = 1LL;
        ProbeForRead(v19, 1uLL, 1u);
        v20 = (unsigned int)RtlReadULongFromUser(&v19->Signature);
        p_Signature = &v19->Signature;
        v32 = &v19->Signature;
        v22 = 0;
        v23 = 0;
        while ( (PIMAGE_NT_HEADERS)v20 != v29 && (unsigned int *)v20 != p_Signature && v22 != -1 )
        {
          if ( v22 > 1 )
          {
            v38 = 1LL;
            ProbeForRead((volatile void *)v20, 1uLL, 1u);
            v42 = (PVOID)(unsigned int)RtlReadULongFromUser((unsigned int *)(v20 + 24));
            v39 = 1LL;
            ProbeForRead(v42, 1uLL, 1u);
            v24 = RtlImageNtHeader(v42);
            v28 = &v24->Signature;
            if ( v24 )
            {
              v41 = RtlReadULongFromUser(&v24->FileHeader.PointerToSymbolTable);
              v25 = RtlReadULongFromUser(v28 + 4);
              LODWORD(v24) = v41;
            }
            else
            {
              v25 = 0;
            }
            DbgkPostModuleMessage(Object, a2, v42, (int)v24, v25, Event);
          }
          if ( v22 == v23 )
          {
            v32 = (unsigned int *)v20;
            v23 = 2 * v23 + 2;
          }
          v40 = 1LL;
          ProbeForRead((volatile void *)v20, 1uLL, 1u);
          v20 = (unsigned int)RtlReadULongFromUser((unsigned int *)v20);
          ++v22;
          p_Signature = v32;
        }
      }
    }
  }
}
