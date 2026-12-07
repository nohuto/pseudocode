/*
 * XREFs of MiUpdatePfnBackingStore
 * Callers:
 *     MiModwriterAssignPageFileAddresses
 *     MiStoreWriteModifiedPagePostIssue
 * Callees:
 *     MiMakePageFilePte
 */

unsigned __int64 __fastcall MiUpdatePfnBackingStore(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // rax
  __int64 v6; // r11
  unsigned __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 PageFilePte; // rdx
  __int64 v11; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r8
  __int64 v14; // r8
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v15[0] = v3;
  v5 = v3;
  v6 = a3;
  if ( (unsigned __int64)v15 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v15 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v11 = v15[0];
    if ( (v15[0] & 1) != 0
      && ((v15[0] & 0x20) == 0 || (v15[0] & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v14 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v15 >> 3) & 0x1FF));
          if ( (v14 & 0x20) != 0 )
          {
            v11 = v15[0] | 0x20LL;
          }
          v5 = v11 | 0x42;
          if ( (v14 & 0x42) == 0 )
          {
            v5 = v11;
          }
        }
      }
    }
  }
  v15[0] = v5 & ((v5 & 0x400) != 0 ? -5LL : -65537LL);
  result = v15[0];
  if ( (v3 & 0x400) == 0 )
  {
    result = v15[0] & 0xFFFFFFFFFFFFFFF3uLL;
  }
  if ( a2 )
  {
    v8 = *(unsigned __int16 *)(a2 + 172);
    v9 = (v3 >> 2) & 1;
    if ( result )
    {
      if ( qword_140E2DB00 )
      {
        if ( (result & 0x10) != 0 )
        {
          LODWORD(result) = result & 0xFFFFFFEF;
        }
        else
        {
          LODWORD(result) = qword_140E2DB08 & result;
        }
      }
      PageFilePte = (unsigned int)result | (unsigned __int64)(v6 << 32);
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & PageFilePte) != 0 )
        {
          PageFilePte |= 0x10uLL;
        }
        else
        {
          PageFilePte |= qword_140E2DB00;
        }
      }
    }
    else
    {
      PageFilePte = MiMakePageFilePte(v6);
    }
    result = (v8 << 12) ^ (PageFilePte ^ (v8 << 12)) & 0xFFFFFFFFFFFF0FFFuLL | 8;
    if ( (_DWORD)v9 )
    {
      result = (v8 << 12) ^ (PageFilePte ^ (v8 << 12)) & 0xFFFFFFFFFFFF0FFFuLL | 0xC;
    }
  }
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
