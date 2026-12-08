/*
 * XREFs of ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z
 * Callees:
 *     ??$ProgressAggregratorTelemetry_Register@AEBU_GUID@@KPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@$$QEAK$$QEAPEAVCBrowserProgressAggregator@@@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     McTemplateU0j_EtwEventWriteTransfer
 */

__int64 __fastcall CBrowserProgressAggregator::Register(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  unsigned int v6; // edi
  int i; // r15d
  struct _DSA *v8; // rcx
  int v9; // eax
  _QWORD *ItemPtr; // rax
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned int v13; // eax
  HWND v15; // rcx
  HDSA v16; // rax
  unsigned int v17; // [rsp+20h] [rbp-50h] BYREF
  CBrowserProgressAggregator *v18; // [rsp+28h] [rbp-48h] BYREF
  _BYTE pitem[20]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+44h] [rbp-2Ch]
  __int128 v21; // [rsp+54h] [rbp-1Ch]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0j_EtwEventWriteTransfer((__int64)this, &Shell32_BrowserProgressAggregator_Register_Info, (__int64)a2);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( !*((_DWORD *)this + 23) )
  {
    v15 = (HWND)*((_QWORD *)this + 9);
    *((_DWORD *)this + 22) = 1;
    SetTimer(v15, 2uLL, 0x3E8u, 0LL);
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_QWORD *)this + 15) || (v16 = DSA_Create(52, 10), (*((_QWORD *)this + 15) = v16) != 0LL) )
  {
    v6 = 0;
    for ( i = 0; ; ++i )
    {
      v8 = (struct _DSA *)*((_QWORD *)this + 15);
      v9 = v8 ? *(_DWORD *)v8 : 0;
      if ( i >= v9 )
      {
        break;
      }
      ItemPtr = DSA_GetItemPtr(v8, i);
      v11 = *(_QWORD *)&a2->Data1 - *ItemPtr;
      if ( *(_QWORD *)&a2->Data1 == *ItemPtr )
      {
        v11 = *(_QWORD *)a2->Data4 - ItemPtr[1];
      }
      if ( !v11 && v6 <= *((_DWORD *)ItemPtr + 4) )
      {
        v6 = *((_DWORD *)ItemPtr + 4);
      }
    }
    *(_OWORD *)&pitem[4] = 0LL;
    v20 = 0LL;
    *(_QWORD *)((char *)&v20 + 4) = 1000LL;
    v21 = 0LL;
    *(struct _GUID *)pitem = *a2;
    HIDWORD(v21) = GetTickCount();
    if ( a3 )
    {
      *(_DWORD *)&pitem[16] = v6 + 1;
      *a3 = v6 + 1;
    }
    v12 = 0;
    if ( DSA_InsertItem(*((HDSA *)this + 15), 0x7FFFFFFF, pitem) == -1 )
    {
      v12 = -2147024882;
    }
  }
  else
  {
    v12 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v18 = this;
  if ( a3 )
  {
    v13 = *a3;
  }
  else
  {
    v13 = 0;
  }
  v17 = v13;
  ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_Register<_GUID const &,unsigned long,CBrowserProgressAggregator *>(
    (__int128 *)a2,
    &v17,
    (__int64 *)&v18);
  return v12;
}
