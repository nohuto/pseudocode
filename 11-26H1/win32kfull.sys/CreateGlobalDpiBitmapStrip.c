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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 OemBitmapSetForIndex; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  HDC v9; // rbp
  unsigned __int16 v10; // bx
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int16 *v22; // rsi
  unsigned __int16 *v23; // rdi
  __int64 v24; // r12
  LONG v25; // r15d
  LONG v26; // r14d
  UINT v27; // r8d
  UINT v28; // ebx
  LONG v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  HBRUSH v33; // r8
  __int64 v34; // rcx
  unsigned int v35; // r15d
  int v36; // r14d
  int DpiDependentMetric; // eax
  int v38; // ebx
  unsigned int v39; // ebx
  int v40; // eax
  RECT rc; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v42[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v43; // [rsp+48h] [rbp-30h]

  v1 = a1;
  rc = 0LL;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    OemBitmapSetForIndex = GetOemBitmapSetForIndex((unsigned int)v1, v2);
  }
  else
  {
    OemBitmapSetForIndex = W32GetUserSessionState(v3, v2) + 760 * v1 + 44424;
  }
  v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 58104);
  v9 = *(HDC *)(v8 + 64);
  if ( (_DWORD)v1 )
  {
    v10 = 24 * (v1 + 3);
  }
  else
  {
    v10 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040) + 6998LL);
  }
  v11 = v10;
  EnsureOemBitmapInfoForDpiSlot((struct _tagOEMBITMAPSET *)OemBitmapSetForIndex, v10);
  v12 = *(_DWORD *)(OemBitmapSetForIndex + 12);
  v13 = *(_DWORD *)(OemBitmapSetForIndex + 8);
  UserSessionState = W32GetUserSessionState(v15, v14);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 56LL),
             v13,
             v12,
             0,
             0LL,
             0LL);
  v18 = result;
  if ( result )
  {
    GreSetBitmapOwner(result, 0LL);
    GreSelectBitmap((__int64)v9, v18);
    if ( *(_QWORD *)OemBitmapSetForIndex )
    {
      GreDeleteObject(*(_QWORD *)OemBitmapSetForIndex);
    }
    *(_QWORD *)OemBitmapSetForIndex = v18;
    v42[0] = 0;
    v43 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v42, v19);
    v22 = (__int16 *)(OemBitmapSetForIndex + 16);
    v23 = (unsigned __int16 *)&unk_1403685B2;
    v24 = 93LL;
    do
    {
      if ( v22[2] )
      {
        v25 = *v22;
        v26 = v22[1];
        v27 = *(v23 - 1);
        v28 = *v23;
        rc.right = v25 + v22[2];
        v29 = v26 + v22[3];
        rc.left = v25;
        rc.top = v26;
        rc.bottom = v29;
        if ( v27 == 0xFFFF )
        {
          if ( (v28 & 1) != 0 )
          {
            if ( *(_DWORD *)(W32GetUserSessionState(v21, v20) + 44400)
              || (v31 = *(_DWORD *)(W32GetUserSessionState(v31, v30) + 68148) & 0x80000010, (_DWORD)v31 != -2147483632) )
            {
              v34 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040);
              if ( (v28 & 0x100) != 0 )
              {
                v33 = *(HBRUSH *)(v34 + 4720);
              }
              else
              {
                v33 = *(HBRUSH *)(v34 + 4712);
              }
            }
            else
            {
              v32 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040);
              if ( (v28 & 0x100) != 0 )
              {
                v33 = *(HBRUSH *)(v32 + 4920);
              }
              else
              {
                v33 = *(HBRUSH *)(v32 + 4912);
              }
            }
            FillRect(v9, &rc, v33);
            v35 = v25 + 2;
            v36 = v26 + 2;
            BitBltSysBmp((__int64)v9, v35, v36, 4, 0);
            DpiDependentMetric = GetDpiDependentMetric(12, v11);
            v38 = v35 + DpiDependentMetric;
            BitBltSysBmp((__int64)v9, v35 + DpiDependentMetric - 2, v36, 14, 0);
            v39 = GetDpiDependentMetric(12, v11) - 2 + v38;
            BitBltSysBmp((__int64)v9, v39, v36, 0, 0);
            v40 = GetDpiDependentMetric(12, v11);
            BitBltSysBmp((__int64)v9, v39 + v40, v36, 11, 0);
          }
        }
        else
        {
          DrawFrameControl(v9, &rc, v27, v28);
        }
      }
      v22 += 4;
      v23 += 2;
      --v24;
    }
    while ( v24 );
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v42);
    return 1LL;
  }
  return result;
}
