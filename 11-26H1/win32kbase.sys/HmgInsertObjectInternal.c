/*
 * XREFs of ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 *     ?hSetup@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?TrackObjectReferenceInitialization@@YAXW4ReferenceTrackerCountedType@@PEAXI@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     EtwTraceGdiCreateHandle
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountEx
 *     UMPDGetThreadClientPID
 */

struct HOBJ__ *__fastcall HmgInsertObjectInternal(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct OBJECT *a2,
        unsigned __int16 a3,
        unsigned __int8 a4)
{
  int v4; // r13d
  struct HOBJ__ *v8; // r12
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v10; // rbp
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  int EtwGdiHandleType; // eax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // r9
  int v21; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h] BYREF
  _ERESOURCE *v23; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+18h] BYREF

  v4 = a4;
  v8 = 0LL;
  CurrentThread = GreGetCurrentThread();
  v10 = CurrentThread;
  if ( CurrentThread && *((_QWORD *)CurrentThread + 8) )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v13 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
      goto LABEL_4;
    }
    v11 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
  }
  else
  {
    v11 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  LODWORD(v13) = v11;
LABEL_4:
  v23 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v12, v23);
  if ( (a3 & 8) == 0 && !(unsigned int)HmgIncProcessHandleCountEx(a1, v13, 0) )
  {
    goto LABEL_6;
  }
  v24 = 0;
  if ( HmgpAcquireHandleIndex(a1, v10, &v24) )
  {
    v8 = ENTRYOBJ::hSetup(a1, a2, v4, a3, v24);
    switch ( v4 )
    {
      case 4:
        v18 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 14);
        v19 = 2;
        break;
      case 5:
        v18 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
        v19 = 3;
        break;
      case 16:
        v18 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
        v19 = 0;
        break;
      default:
LABEL_11:
        if ( (a3 & 8) != 0 )
        {
          LODWORD(v13) = 0;
        }
        EtwGdiHandleType = GetEtwGdiHandleType(v4);
        EtwTraceGdiCreateHandle((__int64)v8, EtwGdiHandleType, v13);
        goto LABEL_6;
    }
    TrackObjectReferenceInitialization(v19, v18, *((_DWORD *)a2 + 2));
    goto LABEL_11;
  }
  if ( (a3 & 8) == 0 )
  {
    HmgDecProcessHandleCount(a1, v13);
  }
  if ( !*((_BYTE *)a1 + 5776) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1)) )
    {
      *((_BYTE *)a1 + 5776) = 1;
      if ( (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
      {
        v21 = *((_DWORD *)a1 + 460);
        v22 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_1402AC000,
          byte_140285C5B,
          v15,
          v20,
          (__int64)&v21,
          (__int64)&v22);
      }
    }
  }
LABEL_6:
  SEMOBJ<20>::vUnlock(&v23, v14, v15);
  return v8;
}
