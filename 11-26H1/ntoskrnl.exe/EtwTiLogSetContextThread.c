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

void __fastcall EtwTiLogSetContextThread(char a1, PETHREAD a2, __int64 a3, int a4)
{
  _KPROCESS *Process; // r14
  _KPROCESS *v8; // rbx
  const EVENT_DESCRIPTOR *EventDescriptor; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // r15d
  unsigned int v18; // ebx
  BOOLEAN v19; // al
  __int16 v20; // ax
  char v21; // r11
  unsigned int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  unsigned int v27; // esi
  char v28; // al
  int v29; // r10d
  __int64 v30; // rax
  __int16 v31; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v34[12]; // [rsp+68h] [rbp-A0h] BYREF
  int v35[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v36[75]; // [rsp+D0h] [rbp-38h]
  int v37; // [rsp+380h] [rbp+278h] BYREF

  v37 = a4;
  v31 = 0;
  if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xC000uLL) )
  {
    Process = a2->Process;
    v8 = KeGetCurrentThread()->ApcState.Process;
    if ( v8 != Process )
    {
      EventDescriptor = (const EVENT_DESCRIPTOR *)THREATINT_SETTHREADCONTEXT_REMOTE_KERNEL_CALLER;
      if ( a1 )
      {
        EventDescriptor = &THREATINT_SETTHREADCONTEXT_REMOTE;
      }
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, EventDescriptor) )
      {
        v10 = EtwpTiFillProcessIdentity(v35, (__int64)v8, &v32);
        v11 = EtwpTiFillThreadIdentity(&v35[4 * v10], (__int64)KeGetCurrentThread());
        v13 = EtwpTiFillProcessIdentity(&v35[4 * (v11 + v12)], (__int64)Process, &v33);
        v15 = EtwpTiFillThreadIdentity(&v35[4 * (v13 + v14)], (__int64)a2);
        v17 = v15 + v16;
        v18 = v15 + v16 + 1;
        v19 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x4000000uLL);
        HIDWORD(v36[2 * v17]) = 0;
        if ( v19 )
        {
          v20 = EtwpTiParseContextRecord(v34, v37, a3);
          v21 = v20;
          v31 = v20;
          LODWORD(v36[2 * v17]) = 4;
          *(_QWORD *)&v35[4 * v17] = &v37;
          v22 = v17 + 2;
          v23 = 2LL * v18;
          v24 = 0LL;
          *(_QWORD *)&v35[2 * v23] = &v31;
          v36[v23] = 2LL;
          do
          {
            v25 = 2LL * v22;
            v26 = &v34[v24];
            v27 = v22;
            v24 = (unsigned int)(v24 + 1);
            ++v22;
            *(_QWORD *)&v35[2 * v25] = v26;
            v36[v25] = 8LL;
          }
          while ( (unsigned int)v24 < 0xC );
        }
        else
        {
          v21 = 0;
          LODWORD(v36[2 * v17]) = 2;
          v31 = 0;
          *(_QWORD *)&v35[4 * v17] = &qword_14001AED8;
          v29 = 12;
          do
          {
            v27 = v18;
            v30 = 2LL * v18++;
            *(_QWORD *)&v35[2 * v30] = &qword_14001AED8;
            v36[v30] = 8LL;
            --v29;
          }
          while ( v29 );
        }
        v28 = (v21 & 1) != 0 && EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x8000000uLL);
        EtwpTiVadQueryEventWrite((__int64)v35, 0x26u, v27 + 1, Process, v34, 1u, EventDescriptor, v28);
      }
    }
  }
}
