/*
 * XREFs of SetIconMetrics
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetLocalizedInt@@YAHIH@Z
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     memset_0
 */

__int64 __fastcall SetIconMetrics(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  unsigned int LocalizedInt; // eax
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8
  int iHorzSpacing; // eax
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  int iVertSpacing; // eax
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rcx
  INT v22; // ebx
  int v23; // edx
  __int64 v24; // r8
  __int64 UserSessionState; // rax
  INT v26; // ebx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // edx
  __int64 v32; // r8
  __int64 v33; // rcx
  INT v34; // ebx
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // rax
  INT v38; // ebx
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v47; // rax
  __int64 v48; // [rsp+28h] [rbp-90h]
  _DWORD v49[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v50[4]; // [rsp+40h] [rbp-78h] BYREF
  int TWIPSMetricById; // [rsp+44h] [rbp-74h]
  int v52; // [rsp+48h] [rbp-70h]
  int v53; // [rsp+4Ch] [rbp-6Ch]

  memset_0(v50, 0, 0x6CuLL);
  if ( !(unsigned int)SetIconFonts(a1, a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    LODWORD(v48) = 0;
    v49[0] = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 66LL, 1LL, (__int64)v49, v48);
    v53 = v49[0];
    LocalizedInt = GetLocalizedInt(113LL);
    TWIPSMetricById = GetTWIPSMetricById(a1, 0x40u, LocalizedInt);
    v8 = GetLocalizedInt(114LL);
    v52 = GetTWIPSMetricById(a1, 0x41u, v8);
    a2 = (struct tagICONMETRICSW *)v50;
  }
  v10 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 21040);
  iHorzSpacing = a2->iHorzSpacing;
  if ( iHorzSpacing <= *(_DWORD *)(v10 + 2304) )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040);
    iHorzSpacing = *(_DWORD *)(v10 + 2304);
  }
  a2->iHorzSpacing = iHorzSpacing;
  v14 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040);
  iVertSpacing = a2->iVertSpacing;
  if ( iVertSpacing <= *(_DWORD *)(v14 + 2308) )
  {
    iVertSpacing = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 21040) + 2308LL);
  }
  v17 = (unsigned int)a2->iHorzSpacing;
  a2->iVertSpacing = iVertSpacing;
  SetDpiDepSysMet(18LL, v17);
  SetDpiDepSysMet(19LL, (unsigned int)a2->iVertSpacing);
  v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 21040);
  v22 = *(unsigned __int16 *)(v21 + 6998);
  UserSessionState = W32GetUserSessionState(v21, v23, v24);
  v26 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2356LL), 96, v22);
  v30 = *(_QWORD *)(W32GetUserSessionState(v28, v27, v29) + 21040);
  *(_DWORD *)(v30 + 2476) = v26;
  v33 = *(_QWORD *)(W32GetUserSessionState(v30, v31, v32) + 21040);
  v34 = *(unsigned __int16 *)(v33 + 6998);
  v37 = W32GetUserSessionState(v33, v35, v36);
  v38 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v37 + 21040) + 2360LL), 96, v34);
  v43 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 21040);
  *(_DWORD *)(v43 + 2480) = v38;
  if ( a2->iTitleWrap )
  {
    v45 = W32GetUserSessionState(v43, v42, v44);
    *(_DWORD *)(v45 + 68144) |= 0x200000u;
  }
  else
  {
    v47 = W32GetUserSessionState(v43, v42, v44);
    *(_DWORD *)(v47 + 68144) &= ~0x200000u;
  }
  return 1LL;
}
