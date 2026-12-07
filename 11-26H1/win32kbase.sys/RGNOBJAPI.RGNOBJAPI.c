/*
 * XREFs of ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 * Callers:
 *     ?GrepDeleteReferencedRegion@@YAJPEAUHRGN__@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteRegion
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIsValidRegion
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     InitializeGre
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VRGNOBJAPI@@@@QEAA@XZ
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     HmgPentryFromPobj
 */

RGNOBJAPI *__fastcall RGNOBJAPI::RGNOBJAPI(RGNOBJAPI *this, HRGN a2, int a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  _DWORD *v14; // rdi
  char v16; // cl
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+44h] [rbp-54h] BYREF
  int v20; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+50h] [rbp-48h] BYREF
  struct _RECTL v22; // [rsp+58h] [rbp-40h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h]

  v21 = (__int64)this;
  *(_QWORD *)this = 0LL;
  UnexpectedThreadTerminationHandler<RGNOBJAPI>::UnexpectedThreadTerminationHandler<RGNOBJAPI>((__int64)this + 8);
  v9 = *(_QWORD *)(W32GetSessionState(v8) + 88);
  v10 = HmgLock(v9, (unsigned int)a2, 4, 0);
  *(_QWORD *)this = v10;
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 12) = a3;
  if ( !v10 )
  {
    return this;
  }
  v11 = 1;
  if ( a4 && *(_WORD *)(v10 + 12) != 1 )
  {
    if ( (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
    {
      v19 = 0;
      v21 = 0x1000000LL;
      v20 = 82559;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1402AC000,
        byte_140285BE5,
        v17,
        v18,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v19);
    }
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
    goto LABEL_33;
  }
  v12 = HmgPentryFromPobj(v9, *(_QWORD *)this);
  v13 = GreDecodeUserModePointer(*(void **)(v12 + 16));
  v14 = (_DWORD *)v13;
  if ( v13 )
  {
    v22 = *(struct _RECTL *)v13;
    v23 = *(_QWORD *)(v13 + 16);
    v16 = _mm_cvtsi128_si32((__m128i)v22);
    if ( (v16 & 0x11) == 0x10 )
    {
      if ( (v16 & 0x20) == 0 )
      {
        goto LABEL_4;
      }
      if ( v22.top == 1 )
      {
        RGNOBJ::vSet(this);
LABEL_10:
        *v14 &= ~0x20u;
        goto LABEL_4;
      }
      if ( v22.top != 2 )
      {
        goto LABEL_4;
      }
      if ( ((v22.right & 0xF8000000) == 0 || (v22.right & 0xF8000000) == 0xF8000000)
        && ((v23 & 0xF800000000000000uLL) == 0 || (HIDWORD(v23) & 0xF8000000) == 0xF8000000)
        && ((v23 & 0xF8000000) == 0 || (v23 & 0xF8000000) == 0xF8000000)
        && ((v22.bottom & 0xF8000000) == 0 || (v22.bottom & 0xF8000000) == 0xF8000000) )
      {
        RGNOBJ::vSet(this, (const struct _RECTL *const)&v22.right);
        goto LABEL_10;
      }
    }
    v11 = 0;
  }
LABEL_4:
  if ( !v11 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
LABEL_33:
    *((_QWORD *)this + 5) = 0LL;
    *(_QWORD *)this = 0LL;
  }
  return this;
}
