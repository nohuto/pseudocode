/*
 * XREFs of ?CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1801CAF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseApps(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5)
{
  int v9; // esi
  unsigned int v10; // edi
  int v11; // ebp
  __int64 v13[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v14);
  if ( v9 >= 0 )
  {
    v10 = 0;
    if ( v14 )
    {
      v11 = a5;
      do
      {
        if ( v9 < 0 )
          break;
        v13[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
               a2,
               v10,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               v13);
        if ( v9 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(
            a1,
            v13[0],
            a3,
            a4,
            v11);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
        ++v10;
      }
      while ( v10 < v14 );
    }
  }
  return (unsigned int)v9;
}
