/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellStressTool@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$09@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellStressTool@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VImmersiveShellStressTool@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<10>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<10>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellStressTool>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  __int64 v5; // r9

  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == -62389853
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1;
      v3 = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      return (unsigned int)v3;
    }
LABEL_9:
    v5 = a1 + 24;
    if ( *(_QWORD *)&a2->Data1 == __PAIR64__(
                                    *(unsigned int *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2,
                                    -428157847)
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
      || (v5 = a1 + 32,
          *(_QWORD *)&a2->Data1 == __PAIR64__(
                                     *(unsigned int *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2,
                                     1834041537))
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = v5;
      v3 = 0;
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v3 == -2147467262 )
    {
      if ( a2->Data1 == 1151965058
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_44a99782_39de_4d3d_9ef4_e8b221d82f15.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_44a99782_39de_4d3d_9ef4_e8b221d82f15.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_44a99782_39de_4d3d_9ef4_e8b221d82f15.Data4[4] )
      {
        *a3 = a1 + 88;
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
      }
    }
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
    goto LABEL_7;
  }
  if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_9;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
