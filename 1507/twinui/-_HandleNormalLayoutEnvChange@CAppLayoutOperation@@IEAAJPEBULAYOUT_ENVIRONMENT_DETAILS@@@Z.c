/*
 * XREFs of ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180572078
 * Callers:
 *     ?_HandleLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@0W4FinalizeLayoutFlags@@@Z @ 0x180571FC4 (-_HandleLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@0W4FinalizeLay.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BCDC (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_HandleNormalLayoutEnvChange(
        CAppLayoutOperation *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  int v4; // r14d
  struct tagSIZE v5; // rdx
  enum DEVICE_SCALE_FACTOR v6; // r8d
  unsigned int v7; // eax
  __int64 v8; // rdi
  LANGID ThreadUILanguage; // ax
  unsigned int v10; // esi
  int v11; // r13d
  unsigned int v12; // eax
  __int64 v13; // rdi
  ImmersiveApplicationLayout *v14; // rdi
  bool v15; // al
  int v16; // eax
  ImmersiveApplicationLayout *v18; // [rsp+20h] [rbp-20h] BYREF
  int v19; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-8h]
  unsigned int v22; // [rsp+3Ch] [rbp-4h] BYREF

  v4 = 0;
  (*(void (__fastcall **)(_QWORD, const struct LAYOUT_ENVIRONMENT_DETAILS *))(**((_QWORD **)this + 4) + 200LL))(
    *((_QWORD *)this + 4),
    a2);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 248LL))(*((_QWORD *)this + 4), 2LL);
  v5 = (struct tagSIZE)*((unsigned int *)a2 + 4);
  v18 = (ImmersiveApplicationLayout *)__PAIR64__(
                                        *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1),
                                        *((_DWORD *)a2 + 2) - *(_DWORD *)a2);
  v7 = ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(v18, v5, v6);
  v8 = *((_QWORD *)this + 4);
  v21 = v7;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, 5LL) <= v7
    || (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 4) + 152LL))(
         *((_QWORD *)this + 4),
         0LL,
         &v22) < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 240LL))(*((_QWORD *)this + 4), v22),
        v4 >= 0) )
  {
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    {
      v10 = 0;
      v11 = 1;
    }
    else
    {
      v11 = -1;
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4)) - 1;
    }
    while ( 1 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 80LL))(*((_QWORD *)this + 4), 1LL);
      if ( v12 <= v21 )
        break;
      if ( v4 < 0 )
        return (unsigned int)v4;
      v19 = 0;
      v18 = 0LL;
      v13 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v13 + 88LL))(
             v13,
             v10,
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             &v18) >= 0 )
      {
        v20 = 0LL;
        v14 = v18;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
        if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v20) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 72LL))(v20, &v19);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      }
      v15 = 0;
      if ( !v19 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 240LL))(*((_QWORD *)this + 4), v10);
        v15 = v4 >= 0;
      }
      if ( v11 == -1LL || !v15 )
      {
        v16 = -1;
        if ( v11 == 1LL )
          v16 = 1;
        v10 += v16;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    }
    if ( v4 >= 0 && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4)) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 224LL))(
                             *((_QWORD *)this + 4),
                             0LL,
                             0LL,
                             0LL);
  }
  return (unsigned int)v4;
}
