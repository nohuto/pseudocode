/*
 * XREFs of WmipProbeAndCaptureGuidObjectAttributes
 * Callers:
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     IoIs32bitProcess
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall WmipProbeAndCaptureGuidObjectAttributes(
        _QWORD *Destination,
        __int64 a2,
        _WORD *a3,
        volatile void *a4)
{
  unsigned int *v8; // rsi
  __int64 result; // rax
  unsigned __int64 ULong64FromUser; // [rsp+28h] [rbp-60h]
  __int128 v11; // [rsp+30h] [rbp-58h]
  __int128 Destinationa; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h]

  Destinationa = 0LL;
  v13 = 0LL;
  if ( IoIs32bitProcess(0LL) )
  {
    if ( ((unsigned __int8)a4 & 3) != 0 )
    {
      goto LABEL_10;
    }
    RtlCopyFromUser(&Destinationa, a4, 0x18uLL);
    *(_DWORD *)Destination = 48;
    Destination[1] = DWORD1(Destinationa);
    *((_DWORD *)Destination + 6) = HIDWORD(Destinationa);
    Destination[4] = (unsigned int)v13;
    Destination[5] = HIDWORD(v13);
    if ( !DWORD2(Destinationa) )
    {
      return 3221225485LL;
    }
    if ( (BYTE8(Destinationa) & 3) != 0 )
    {
LABEL_10:
      ExRaiseDatatypeMisalignment();
    }
    ULong64FromUser = RtlReadULong64FromUser(DWORD2(Destinationa));
    *(_DWORD *)a2 = ULong64FromUser;
    *(_QWORD *)(a2 + 8) = HIDWORD(ULong64FromUser);
  }
  else
  {
    RtlCopyFromUser(Destination, a4, 0x30uLL);
    v8 = (unsigned int *)Destination[2];
    if ( !v8 )
    {
      return 3221225485LL;
    }
    DWORD1(v11) = 0;
    LODWORD(v11) = RtlReadULongFromUser(v8);
    *((_QWORD *)&v11 + 1) = RtlReadULong64FromUser((__int64)(v8 + 2));
    *(_OWORD *)a2 = v11;
  }
  if ( Destination[4] || Destination[5] )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)a2 != 90 )
  {
    return 3221225485LL;
  }
  RtlCopyFromUser(a3, *(volatile void **)(a2 + 8), 0x5AuLL);
  result = 0LL;
  a3[45] = 0;
  *(_QWORD *)(a2 + 8) = a3;
  Destination[2] = a2;
  return result;
}
