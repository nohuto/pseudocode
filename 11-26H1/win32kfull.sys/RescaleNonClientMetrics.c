/*
 * XREFs of ?RescaleNonClientMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleNonClientMetrics(struct tagNONCLIENTMETRICSW *a1)
{
  UINT DpiForSystem; // ebx
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // rax
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rax
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rax
  int v42; // edx
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rax
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rax
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rax
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // rax
  int v58; // edx
  int v59; // ecx
  __int64 v60; // r8
  __int64 v61; // rax
  int v62; // edx
  int v63; // ecx
  __int64 v64; // r8
  __int64 v65; // rax
  int v66; // edx
  int v67; // ecx
  __int64 v68; // r8
  __int64 v69; // rax
  int v70; // edx
  int v71; // ecx
  __int64 v72; // r8
  __int64 v73; // rax
  int v74; // edx
  int v75; // ecx
  __int64 v76; // r8
  __int64 v77; // rax
  int v78; // edx
  int v79; // ecx
  __int64 v80; // r8
  __int64 v81; // rax
  int v82; // edx
  int v83; // ecx
  __int64 v84; // r8
  __int64 v85; // rax

  DpiForSystem = GetDpiForSystem();
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 21040);
  v8 = *(unsigned __int16 *)(v6 + 6998);
  if ( DpiForSystem != (_DWORD)v8 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    a1->iCaptionWidth = EngMulDiv(
                          a1->iCaptionWidth,
                          *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL),
                          DpiForSystem);
    v13 = W32GetUserSessionState(v11, v10, v12);
    a1->iCaptionHeight = EngMulDiv(
                           a1->iCaptionHeight,
                           *(unsigned __int16 *)(*(_QWORD *)(v13 + 21040) + 6998LL),
                           DpiForSystem);
    v17 = W32GetUserSessionState(v15, v14, v16);
    a1->lfCaptionFont.lfWidth = EngMulDiv(
                                  a1->lfCaptionFont.lfWidth,
                                  *(unsigned __int16 *)(*(_QWORD *)(v17 + 21040) + 6998LL),
                                  DpiForSystem);
    v21 = W32GetUserSessionState(v19, v18, v20);
    a1->lfCaptionFont.lfHeight = EngMulDiv(
                                   a1->lfCaptionFont.lfHeight,
                                   *(unsigned __int16 *)(*(_QWORD *)(v21 + 21040) + 6998LL),
                                   DpiForSystem);
    v25 = W32GetUserSessionState(v23, v22, v24);
    a1->iSmCaptionWidth = EngMulDiv(
                            a1->iSmCaptionWidth,
                            *(unsigned __int16 *)(*(_QWORD *)(v25 + 21040) + 6998LL),
                            DpiForSystem);
    v29 = W32GetUserSessionState(v27, v26, v28);
    a1->iSmCaptionHeight = EngMulDiv(
                             a1->iSmCaptionHeight,
                             *(unsigned __int16 *)(*(_QWORD *)(v29 + 21040) + 6998LL),
                             DpiForSystem);
    v33 = W32GetUserSessionState(v31, v30, v32);
    a1->lfSmCaptionFont.lfWidth = EngMulDiv(
                                    a1->lfSmCaptionFont.lfWidth,
                                    *(unsigned __int16 *)(*(_QWORD *)(v33 + 21040) + 6998LL),
                                    DpiForSystem);
    v37 = W32GetUserSessionState(v35, v34, v36);
    a1->lfSmCaptionFont.lfHeight = EngMulDiv(
                                     a1->lfSmCaptionFont.lfHeight,
                                     *(unsigned __int16 *)(*(_QWORD *)(v37 + 21040) + 6998LL),
                                     DpiForSystem);
    v41 = W32GetUserSessionState(v39, v38, v40);
    a1->iMenuWidth = EngMulDiv(a1->iMenuWidth, *(unsigned __int16 *)(*(_QWORD *)(v41 + 21040) + 6998LL), DpiForSystem);
    v45 = W32GetUserSessionState(v43, v42, v44);
    a1->iMenuHeight = EngMulDiv(a1->iMenuHeight, *(unsigned __int16 *)(*(_QWORD *)(v45 + 21040) + 6998LL), DpiForSystem);
    v49 = W32GetUserSessionState(v47, v46, v48);
    a1->lfMenuFont.lfWidth = EngMulDiv(
                               a1->lfMenuFont.lfWidth,
                               *(unsigned __int16 *)(*(_QWORD *)(v49 + 21040) + 6998LL),
                               DpiForSystem);
    v53 = W32GetUserSessionState(v51, v50, v52);
    a1->lfMenuFont.lfHeight = EngMulDiv(
                                a1->lfMenuFont.lfHeight,
                                *(unsigned __int16 *)(*(_QWORD *)(v53 + 21040) + 6998LL),
                                DpiForSystem);
    v57 = W32GetUserSessionState(v55, v54, v56);
    a1->lfStatusFont.lfWidth = EngMulDiv(
                                 a1->lfStatusFont.lfWidth,
                                 *(unsigned __int16 *)(*(_QWORD *)(v57 + 21040) + 6998LL),
                                 DpiForSystem);
    v61 = W32GetUserSessionState(v59, v58, v60);
    a1->lfStatusFont.lfHeight = EngMulDiv(
                                  a1->lfStatusFont.lfHeight,
                                  *(unsigned __int16 *)(*(_QWORD *)(v61 + 21040) + 6998LL),
                                  DpiForSystem);
    v65 = W32GetUserSessionState(v63, v62, v64);
    a1->lfMessageFont.lfWidth = EngMulDiv(
                                  a1->lfMessageFont.lfWidth,
                                  *(unsigned __int16 *)(*(_QWORD *)(v65 + 21040) + 6998LL),
                                  DpiForSystem);
    v69 = W32GetUserSessionState(v67, v66, v68);
    a1->lfMessageFont.lfHeight = EngMulDiv(
                                   a1->lfMessageFont.lfHeight,
                                   *(unsigned __int16 *)(*(_QWORD *)(v69 + 21040) + 6998LL),
                                   DpiForSystem);
    v73 = W32GetUserSessionState(v71, v70, v72);
    a1->iScrollWidth = EngMulDiv(
                         a1->iScrollWidth,
                         *(unsigned __int16 *)(*(_QWORD *)(v73 + 21040) + 6998LL),
                         DpiForSystem);
    v77 = W32GetUserSessionState(v75, v74, v76);
    a1->iScrollHeight = EngMulDiv(
                          a1->iScrollHeight,
                          *(unsigned __int16 *)(*(_QWORD *)(v77 + 21040) + 6998LL),
                          DpiForSystem);
    v81 = W32GetUserSessionState(v79, v78, v80);
    a1->iBorderWidth = EngMulDiv(
                         a1->iBorderWidth,
                         *(unsigned __int16 *)(*(_QWORD *)(v81 + 21040) + 6998LL),
                         DpiForSystem);
    v85 = W32GetUserSessionState(v83, v82, v84);
    a1->iPaddedBorderWidth = EngMulDiv(
                               a1->iPaddedBorderWidth,
                               *(unsigned __int16 *)(*(_QWORD *)(v85 + 21040) + 6998LL),
                               DpiForSystem);
  }
}
