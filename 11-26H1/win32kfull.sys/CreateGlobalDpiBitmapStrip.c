/*
 * XREFs of CreateGlobalDpiBitmapStrip
 * Callers:
 *     CreateBitmapStrip
 *     PrepareHDCBITSBitmap
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     BitBltSysBmp
 *     DrawFrameControl
 *     EnsureOemBitmapInfoForDpiSlot
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     FillRect
 *     GetDpiDependentMetric
 *     GetOemBitmapSetForIndex
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall CreateGlobalDpiBitmapStrip(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 OemBitmapSetForIndex; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  HDC v15; // rbp
  unsigned __int16 v16; // bx
  int v17; // r13d
  unsigned int v18; // ebx
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int16 *v33; // rsi
  unsigned __int16 *v34; // rdi
  __int64 v35; // r12
  LONG v36; // r15d
  LONG v37; // r14d
  __int64 v38; // r8
  UINT v39; // ebx
  LONG v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  HBRUSH v46; // r8
  __int64 v47; // rcx
  unsigned int v48; // r15d
  unsigned int v49; // r14d
  int DpiDependentMetric; // eax
  int v51; // ebx
  unsigned int v52; // ebx
  int v53; // eax
  RECT rc; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v55[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v56; // [rsp+48h] [rbp-30h]

  v1 = a1;
  rc = 0LL;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    OemBitmapSetForIndex = GetOemBitmapSetForIndex(v1);
  }
  else
  {
    OemBitmapSetForIndex = W32GetUserSessionState(v3, v2, v4, v5) + 760 * v1 + 44424;
  }
  v12 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v9, v10) + 58104);
  v15 = *(HDC *)(v12 + 64);
  if ( (_DWORD)v1 )
  {
    v16 = 24 * (v1 + 3);
  }
  else
  {
    v16 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040) + 6998LL);
  }
  v17 = v16;
  EnsureOemBitmapInfoForDpiSlot((struct _tagOEMBITMAPSET *)OemBitmapSetForIndex, v16);
  v18 = *(_DWORD *)(OemBitmapSetForIndex + 12);
  v19 = *(_DWORD *)(OemBitmapSetForIndex + 8);
  UserSessionState = W32GetUserSessionState(v21, v20, v22, v23);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 56LL),
             v19,
             v18,
             0,
             0LL,
             0LL);
  v26 = result;
  if ( result )
  {
    GreSetBitmapOwner(result, 0LL);
    GreSelectBitmap((__int64)v15, v26);
    if ( *(_QWORD *)OemBitmapSetForIndex )
    {
      GreDeleteObject(*(_QWORD *)OemBitmapSetForIndex);
    }
    *(_QWORD *)OemBitmapSetForIndex = v26;
    v55[0] = 0;
    v56 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v55, v27, v28, v29);
    v33 = (__int16 *)(OemBitmapSetForIndex + 16);
    v34 = (unsigned __int16 *)&unk_1403685B2;
    v35 = 93LL;
    do
    {
      if ( v33[2] )
      {
        v36 = *v33;
        v37 = v33[1];
        v38 = *(v34 - 1);
        v39 = *v34;
        rc.right = v36 + v33[2];
        v40 = v37 + v33[3];
        rc.left = v36;
        rc.top = v37;
        rc.bottom = v40;
        if ( (_DWORD)v38 == 0xFFFF )
        {
          if ( (v39 & 1) != 0 )
          {
            if ( *(_DWORD *)(W32GetUserSessionState(v31, v30, v38, v32) + 44400)
              || (v42 = *(_DWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 68148) & 0x80000010,
                  (_DWORD)v42 != -2147483632) )
            {
              v47 = *(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 21040);
              if ( (v39 & 0x100) != 0 )
              {
                v46 = *(HBRUSH *)(v47 + 4720);
              }
              else
              {
                v46 = *(HBRUSH *)(v47 + 4712);
              }
            }
            else
            {
              v45 = *(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 21040);
              if ( (v39 & 0x100) != 0 )
              {
                v46 = *(HBRUSH *)(v45 + 4920);
              }
              else
              {
                v46 = *(HBRUSH *)(v45 + 4912);
              }
            }
            FillRect(v15, &rc, v46);
            v48 = v36 + 2;
            v49 = v37 + 2;
            BitBltSysBmp((__int64)v15, v48, v49, 4, 0);
            DpiDependentMetric = GetDpiDependentMetric(12, v17);
            v51 = v48 + DpiDependentMetric;
            BitBltSysBmp((__int64)v15, v48 + DpiDependentMetric - 2, v49, 14, 0);
            v52 = GetDpiDependentMetric(12, v17) - 2 + v51;
            BitBltSysBmp((__int64)v15, v52, v49, 0, 0);
            v53 = GetDpiDependentMetric(12, v17);
            BitBltSysBmp((__int64)v15, v52 + v53, v49, 11, 0);
          }
        }
        else
        {
          DrawFrameControl(v15, &rc, v38, v39);
        }
      }
      v33 += 4;
      v34 += 2;
      --v35;
    }
    while ( v35 );
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v55);
    return 1LL;
  }
  return result;
}
