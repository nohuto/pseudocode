/*
 * XREFs of ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkGetAllMonitorDevicesFromSessionView
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@PEBU_LUID@@IH@Z
 *     ?FindEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@IHPEBU_LUID@@PEAI@Z
 *     ?GetActualBufferSize@AUTOEXPANDALLOCATION@@QEAAIXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
        struct _KTHREAD **this,
        const struct _LUID *a2,
        int a3,
        unsigned int *a4)
{
  struct _KTHREAD **v7; // rsi
  struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY **v8; // r14
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // r9d
  struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *v12; // rcx
  unsigned int i; // r10d
  int v14; // edx
  int v15; // eax
  struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *Entry; // rax
  unsigned int v17; // ebx
  __int64 HighPart; // [rsp+20h] [rbp-88h]
  __int64 LowPart; // [rsp+28h] [rbp-80h]
  struct _KTHREAD **v21; // [rsp+50h] [rbp-58h] BYREF
  char v22; // [rsp+58h] [rbp-50h]

  v21 = this;
  v22 = 0;
  v7 = this;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    this = 0LL;
  }
  if ( this[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v21);
  v8 = v7 + 6;
  v9 = (unsigned int)AUTOEXPANDALLOCATION::GetActualBufferSize((AUTOEXPANDALLOCATION *)(v7 + 6)) >> 4;
  v10 = 1 << *((_DWORD *)v7 + 17);
  if ( (unsigned int)v9 > v10 )
  {
    v9 = v10;
  }
  if ( (_DWORD)v9 )
  {
    v11 = 0;
    v12 = *v8;
    for ( i = 0; i < (unsigned int)v9; ++i )
    {
      v14 = *((_DWORD *)v12 + 3) & 1;
      if ( a2 && (a2->LowPart != *(_DWORD *)v12 || a2->HighPart != *((_DWORD *)v12 + 1)) )
      {
        v14 = 0;
      }
      if ( a3 == *((_DWORD *)v12 + 2) && v14 )
      {
        if ( !v12 )
        {
          break;
        }
        goto LABEL_26;
      }
      v15 = v11 + 1;
      if ( v11 + 1 == (_DWORD)v9 )
      {
        v12 = *v8;
      }
      else
      {
        v12 = (struct DXGADAPTERSOURCEHASH::ADAPTERSOURCEHASH_ENTRY *)((char *)v12 + 16);
      }
      v11 = 0;
      if ( v15 != (_DWORD)v9 )
      {
        v11 = v15;
      }
    }
  }
  else
  {
    WdLogSingleEntry2(1LL, 0LL, v9);
    WdLogGlobalForLineNumber = 5862;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"FindEntry called with invalid start table size (0x%lx), table size is only %lx)",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Entry = DXGADAPTERSOURCEHASH::FindEntry((DXGADAPTERSOURCEHASH *)v7, 0LL, 1, a2, 0LL);
  if ( Entry )
  {
    v12 = DXGADAPTERSOURCEHASH::AddEntry((DXGADAPTERSOURCEHASH *)v7, a2, a3, (*((_DWORD *)Entry + 3) & 2) != 0);
    if ( v12 )
    {
LABEL_26:
      v17 = 0;
      *a4 = (v12 - *v8) >> 4;
    }
    else
    {
      v17 = -1073741801;
    }
  }
  else
  {
    WdLogSingleEntry2(1LL, a2->HighPart, a2->LowPart);
    LowPart = a2->LowPart;
    HighPart = a2->HighPart;
    WdLogGlobalForLineNumber = 5973;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Could not find existing entry for adapter luid 0x%lx, 0x%lx",
      HighPart,
      LowPart,
      0LL,
      0LL,
      0LL);
    v17 = -1073741811;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v21);
  return v17;
}
