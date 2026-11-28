/*
 * XREFs of ?GetView@CViewFramework@@UEAAJAEBU_GUID@@PEAUVIEW@@@Z @ 0x18027AD10
 * Callers:
 *     ?GetCurrentView@CViewFramework@@UEAAJPEAUVIEW@@@Z @ 0x18027ABF0 (-GetCurrentView@CViewFramework@@UEAAJPEAUVIEW@@@Z.c)
 *     ?SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z @ 0x18027B3C0 (-SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewFramework::GetView(CViewFramework *this, const struct _GUID *a2, struct VIEW *a3)
{
  unsigned __int64 v3; // rsi
  char v4; // di
  unsigned int v5; // r9d
  __int64 v9; // rax
  const struct _GUID *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  v3 = *((_QWORD *)this + 19);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= v3 )
      break;
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&VIEW_GUID_CURRENT.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&VIEW_GUID_CURRENT.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)VIEW_GUID_CURRENT.Data4;
    v10 = (const struct _GUID *)((char *)this + 176);
    if ( v9 )
      v10 = a2;
    v11 = *((_QWORD *)this + 18);
    v12 = 88LL * v5;
    v13 = *(_QWORD *)(v12 + v11) - *(_QWORD *)&v10->Data1;
    if ( !v13 )
      v13 = *(_QWORD *)(v12 + v11 + 8) - *(_QWORD *)v10->Data4;
    if ( !v13 )
    {
      v4 = 1;
      *(_OWORD *)a3 = *(_OWORD *)(v12 + v11);
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v12 + v11 + 16);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v12 + v11 + 32);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v12 + v11 + 48);
      *((_OWORD *)a3 + 4) = *(_OWORD *)(v12 + v11 + 64);
      *((_QWORD *)a3 + 10) = *(_QWORD *)(v12 + v11 + 80);
    }
    ++v5;
  }
  while ( !v4 );
  return 0LL;
}
