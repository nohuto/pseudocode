/*
 * XREFs of ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3434@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     xxxSendTransformableMessageTimeout
 */

void *__fastcall xxxGetRenderData(struct tagWINDOWSTATION *a1, unsigned int a2)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // rdx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  struct tagCLIP *ClipFormat; // rax
  _KPROCESS *ThreadProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _KPROCESS *CurrentProcess; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  LONGLONG TimeQuadPart; // [rsp+58h] [rbp-28h] BYREF
  LONGLONG v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-10h] BYREF
  int v24; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int ThreadProcessId; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int CurrentProcessId; // [rsp+B8h] [rbp+38h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)a1 + 10);
  v22 = 0LL;
  if ( v4 )
  {
    if ( (unsigned int)dword_1403B0AF8 > 5
      && (qword_1403B0B08 & 0x400000000000LL) != 0
      && (qword_1403B0B10 & 0x400000000000LL) == qword_1403B0B10 )
    {
      v19 = 0x1000000LL;
      v24 = v2;
      ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(v4 + 16));
      TimeQuadPart = PsGetProcessCreateTimeQuadPart(ThreadProcess);
      ThreadProcessId = (unsigned int)PsGetThreadProcessId(**(PETHREAD **)(*((_QWORD *)a1 + 10) + 16LL));
      CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v12, v11, v13, v14);
      v21 = PsGetProcessCreateTimeQuadPart(CurrentProcess);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v16,
        byte_14037C24E,
        v17,
        v18,
        (__int64)&CurrentProcessId,
        (__int64)&v21,
        (__int64)&ThreadProcessId,
        (__int64)&TimeQuadPart,
        (__int64)&v24,
        (__int64)&v19);
    }
    v5 = *((_DWORD *)a1 + 8);
    *((_DWORD *)a1 + 8) = v5 | 0x80;
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *((_QWORD *)a1 + 10));
    v6 = xxxSendTransformableMessageTimeout(
           *((_SLIST_HEADER ***)a1 + 10),
           773LL,
           v2,
           0LL,
           0x42u,
           0x7530u,
           (unsigned __int64 *)&v22,
           1,
           0);
    v7 = *((_DWORD *)a1 + 8) | 0x40u;
    if ( (v5 & 0x40) == 0 )
    {
      v7 = *((_DWORD *)a1 + 8) & 0xFFFFFFBF;
    }
    LODWORD(v7) = v7 & 0xFFFFFF7F;
    *((_DWORD *)a1 + 8) = v7;
    if ( !v6 )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v7);
      return 0LL;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v7);
  }
  ClipFormat = FindClipFormat(a1, v2, 1);
  if ( !ClipFormat )
  {
    return 0LL;
  }
  return (void *)*((_QWORD *)ClipFormat + 1);
}
