/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZPEAPEAP6A_N1@Z@Z @ 0x1800A3A4C
 * Callers:
 *     ?AddItem@?$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800A379C (-AddItem@-$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVC.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800A3800 (-_RehashTable@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSetti.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A59D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  signed int v4; // edx
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned __int64 v11; // rdx
  HLOCAL v12; // rax
  unsigned int v13; // edx

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v11 = *(unsigned int *)(a1 + 4);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v11, 0x18uLL) )
    {
      v12 = LocalAlloc(0x40u, 24 * v11);
      *(_QWORD *)(a1 + 16) = v12;
      v4 = v12 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v4 = -2147024362;
    }
  }
  if ( v4 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 > v8 >> 1 )
    {
      v13 = 2 * v8 - 1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
        goto LABEL_5;
      v13 = *(_DWORD *)(a1 + 4);
    }
    v4 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v13);
LABEL_5:
    if ( v4 >= 0 )
    {
      v9 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
             *(_QWORD *)(a1 + 16),
             *(unsigned int *)(a1 + 4),
             a3);
      if ( *(_DWORD *)v9 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v9 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v9 + 8) = *a3;
        *(_QWORD *)(v9 + 16) = *a4;
        *(_DWORD *)v9 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
