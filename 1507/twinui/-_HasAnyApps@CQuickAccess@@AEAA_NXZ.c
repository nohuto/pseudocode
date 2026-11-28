/*
 * XREFs of ?_HasAnyApps@CQuickAccess@@AEAA_NXZ @ 0x180439D68
 * Callers:
 *     ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390 (-Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804389A4 (--$As@UIObjectArray@@@-$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CQuickAccess::_HasAnyApps(CQuickAccess *this)
{
  char v2; // si
  int v4; // [rsp+50h] [rbp+8h] BYREF
  CEnumerableObjectCollection *v5; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>((_QWORD *)this + 30, &v5) >= 0
    && (*(int (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0
    && v4
    || (int)Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>((_QWORD *)this + 31, &v5) >= 0
    && (*(int (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0
    && v4 )
  {
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v5);
  return v2;
}
