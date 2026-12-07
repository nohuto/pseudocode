/*
 * XREFs of ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 * Callers:
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     DwmAsyncUpdateLargeVisRgn
 *     DwmAsyncUpdateVisRgn
 *     memset_0
 */

void __fastcall CVisRgnTrackerProp::UpdateTrackerRegion(CVisRgnTrackerProp *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // r12d
  __int64 v4; // rdi
  char v5; // bl
  __int64 v7; // rbp
  __int64 v8; // r14
  HRGN EmptyRgn; // rax
  HRGN v10; // rsi
  __int64 *v11; // rcx
  __int64 *v12; // rax
  struct tagWND *v13; // r15
  char VisRgn; // r12
  char v15; // bl
  int v16; // ecx
  int WindowRgn; // eax
  const struct tagWND *TopLevelWindow; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int RegionData; // eax
  __int64 v25; // r8
  __int64 v26; // rbx
  void *v27; // rax
  __int64 v28; // r14
  __int64 v29; // r15
  __int64 ProcessWin32Process; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  void *v34; // rax
  int v35; // [rsp+30h] [rbp-288h]
  _BYTE v36[8]; // [rsp+50h] [rbp-268h] BYREF
  int v37; // [rsp+58h] [rbp-260h]
  _OWORD v38[32]; // [rsp+70h] [rbp-248h] BYREF

  v3 = a3;
  v4 = 0LL;
  v35 = a3;
  v5 = a2;
  v7 = 0LL;
  v8 = *((_QWORD *)this + (unsigned int)a3 + 6);
  EmptyRgn = (HRGN)CreateEmptyRgn(this, a2, a3);
  v10 = EmptyRgn;
  if ( !EmptyRgn )
  {
    goto LABEL_2;
  }
  v13 = (struct tagWND *)*((_QWORD *)this + 2);
  if ( v3 != 2 )
  {
    VisRgn = GetVisRgn(v13, v5, EmptyRgn);
    goto LABEL_18;
  }
  VisRgn = 0;
  if ( IsTopLevelWindow((__int64)v13) )
  {
    WindowRgn = GetWindowRgn(v13, v10, 32);
    if ( !WindowRgn )
    {
      VisRgn = 0;
      GreDeleteObject((__int64)v10);
      v10 = 0LL;
      goto LABEL_18;
    }
  }
  else
  {
    v15 = 2 * (*(_BYTE *)(*((_QWORD *)v13 + 5) + 31LL) & 4 | 1);
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v16 = *(_DWORD *)(*((_QWORD *)v13 + 5) + 288LL);
          if ( (v16 & 0xF) == 0 && (v16 & 0x40000000) != 0 )
          {
            v15 |= 0x20u;
          }
        }
      }
    }
    WindowRgn = GetWindowRgn(v13, v10, v15);
  }
  if ( WindowRgn == 1 )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)v13);
    if ( TopLevelWindow )
    {
      if ( _GhostWindowFromHungWindow(TopLevelWindow, v19, v20, v21) )
      {
        VisRgn = 1;
      }
    }
  }
LABEL_18:
  if ( !VisRgn )
  {
    if ( v8 )
    {
      v7 = v8;
      GreSetRegionOwner(v8, 2147483650LL);
    }
    if ( v10 )
    {
      if ( v7 && (unsigned int)GreEqualRgn((__int64)v10, v7) )
      {
        goto LABEL_35;
      }
    }
    else if ( !v7 )
    {
      v3 = v35;
      goto LABEL_2;
    }
    memset_0(v36, 0, 0x220uLL);
    if ( !v10 )
    {
      goto LABEL_30;
    }
    RegionData = GreGetRegionData((__int64)v10, 0LL, 0LL);
    if ( RegionData <= 0x220 )
    {
      if ( RegionData )
      {
        if ( (unsigned int)GreGetRegionData((__int64)v10, RegionData, (__int64)v36) )
        {
          if ( !v37 )
          {
            v38[0] = 0LL;
            v37 = 1;
          }
          goto LABEL_30;
        }
        goto LABEL_35;
      }
LABEL_30:
      v26 = **((_QWORD **)this + 2);
      v27 = (void *)ReferenceDwmApiPort(v23, v22);
      v3 = v35;
      DwmAsyncUpdateVisRgn(v27, v26, v35, (__int64)v38, v37);
LABEL_31:
      if ( v7 )
      {
        GreDeleteObject(v7);
      }
      v7 = (__int64)v10;
      *((_QWORD *)this + v3 + 6) = v10;
      goto LABEL_37;
    }
    v28 = CreateEmptyRgn(v23, v22, v25);
    if ( (unsigned int)GreCombineRgn(v28, (__int64)v10, 0LL, 5LL) )
    {
      v29 = ReferenceDwmProcess();
      ProcessWin32Process = PsGetProcessWin32Process(v29);
      if ( ProcessWin32Process )
      {
        ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      }
      if ( (unsigned int)GreSetRegionOwner(v28, *(unsigned int *)(ProcessWin32Process + 56)) )
      {
        v33 = **((_QWORD **)this + 2);
        v34 = (void *)ReferenceDwmApiPort(v32, v31);
        v3 = v35;
        DwmAsyncUpdateLargeVisRgn(v34, v33, v35, v28);
      }
      else
      {
        GreDeleteObject(v28);
        v3 = v35;
      }
      DereferenceDwmProcess(v29);
      goto LABEL_31;
    }
LABEL_35:
    GreDeleteObject((__int64)v10);
    goto LABEL_36;
  }
  if ( v10 )
  {
    goto LABEL_35;
  }
LABEL_36:
  v3 = v35;
LABEL_37:
  if ( v7 )
  {
    GreSetRegionOwner(v7, 2147483666LL);
  }
LABEL_2:
  v11 = (__int64 *)*((_QWORD *)this + 2);
  v12 = (__int64 *)v11[13];
  if ( v12 )
  {
    v4 = *v12;
  }
  EtwTraceDwmVisRgnUpdate(*v11, v4, v3);
}
