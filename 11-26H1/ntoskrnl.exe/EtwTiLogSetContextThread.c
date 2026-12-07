/*
 * XREFs of EtwTiLogSetContextThread
 * Callers:
 *     PspSetContextThreadInternal
 *     PspWow64SetContextThread
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwpTiParseContextRecord
 *     EtwpTiVadQueryEventWrite
 */

void __fastcall EtwTiLogSetContextThread(char a1, __int64 a2, __int64 a3, int a4)
{
  _KPROCESS *v7; // r14
  _KPROCESS *Process; // rbx
  const EVENT_DESCRIPTOR *EventDescriptor; // rdi
  unsigned int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  int v13; // r9d
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  int v17; // r8d
  unsigned int v18; // r15d
  unsigned int v19; // ebx
  BOOLEAN v20; // al
  __int16 v21; // ax
  char v22; // r11
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  unsigned int v28; // esi
  char v29; // al
  int v30; // r10d
  __int64 v31; // rax
  __int16 v32; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v35[12]; // [rsp+68h] [rbp-A0h] BYREF
  int v36[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v37[75]; // [rsp+D0h] [rbp-38h]
  int v38; // [rsp+380h] [rbp+278h] BYREF

  v38 = a4;
  v32 = 0;
  if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xC000uLL) )
  {
    v7 = *(_KPROCESS **)(a2 + 544);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process != v7 )
    {
      EventDescriptor = (const EVENT_DESCRIPTOR *)THREATINT_SETTHREADCONTEXT_REMOTE_KERNEL_CALLER;
      if ( a1 )
      {
        EventDescriptor = &THREATINT_SETTHREADCONTEXT_REMOTE;
      }
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, EventDescriptor) )
      {
        v10 = EtwpTiFillProcessIdentity(v36, (__int64)Process, &v33);
        v12 = EtwpTiFillThreadIdentity(&v36[4 * v10], (__int64)KeGetCurrentThread(), v11, v10);
        v14 = EtwpTiFillProcessIdentity(&v36[4 * (v12 + v13)], (__int64)v7, &v34);
        v16 = EtwpTiFillThreadIdentity(&v36[4 * (v14 + v15)], a2);
        v18 = v16 + v17;
        v19 = v16 + v17 + 1;
        v20 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x4000000uLL);
        HIDWORD(v37[2 * v18]) = 0;
        if ( v20 )
        {
          v21 = EtwpTiParseContextRecord(v35, v38, a3);
          v22 = v21;
          v32 = v21;
          LODWORD(v37[2 * v18]) = 4;
          *(_QWORD *)&v36[4 * v18] = &v38;
          v23 = v18 + 2;
          v24 = 2LL * v19;
          v25 = 0LL;
          *(_QWORD *)&v36[2 * v24] = &v32;
          v37[v24] = 2LL;
          do
          {
            v26 = 2LL * v23;
            v27 = &v35[v25];
            v28 = v23;
            v25 = (unsigned int)(v25 + 1);
            ++v23;
            *(_QWORD *)&v36[2 * v26] = v27;
            v37[v26] = 8LL;
          }
          while ( (unsigned int)v25 < 0xC );
        }
        else
        {
          v22 = 0;
          LODWORD(v37[2 * v18]) = 2;
          v32 = 0;
          *(_QWORD *)&v36[4 * v18] = &qword_14001AED8;
          v30 = 12;
          do
          {
            v28 = v19;
            v31 = 2LL * v19++;
            *(_QWORD *)&v36[2 * v31] = &qword_14001AED8;
            v37[v31] = 8LL;
            --v30;
          }
          while ( v30 );
        }
        v29 = (v22 & 1) != 0 && EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x8000000uLL);
        EtwpTiVadQueryEventWrite((__int64)v36, 0x26u, v28 + 1, v7, v35, 1u, EventDescriptor, v29);
      }
    }
  }
}
