/*
 * XREFs of ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802CA820
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x180266B1C (--1CDumpObject@@QEAA@XZ.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x180268218 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     IDebugOutput_WriteLine @ 0x180502FE8 (IDebugOutput_WriteLine.c)
 *     IUnknown_DumpContents @ 0x18050306C (IUnknown_DumpContents.c)
 *     DSA_GetSize @ 0x180559DF0 (DSA_GetSize.c)
 */

__int64 __fastcall CItemStore::DumpContents(CItemStore *this, char a2, struct IDebugOutput *a3, unsigned __int64 *a4)
{
  ULONGLONG Size; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r12
  int *v9; // rax
  unsigned __int64 v10; // r13
  unsigned int v11; // r14d
  int v12; // r15d
  _BYTE *ItemPtr; // rax
  _WORD *v14; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  unsigned __int64 SecuritySet; // [rsp+20h] [rbp-88h]
  unsigned __int64 v26; // [rsp+28h] [rbp-80h]
  __int64 v27; // [rsp+30h] [rbp-78h]
  unsigned __int64 v28; // [rsp+38h] [rbp-70h]
  unsigned __int64 v29; // [rsp+40h] [rbp-68h]
  unsigned __int64 v30; // [rsp+48h] [rbp-60h]
  _BYTE *v31; // [rsp+50h] [rbp-58h]
  BOOL v32[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v33[72]; // [rsp+60h] [rbp-48h] BYREF

  CDumpObject::Init((CDumpObject *)v33, a3, L"Item Store (CItemStore)", a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
  Size = DSA_GetSize(*((HDSA *)this + 5));
  v7 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v27 = (unsigned int)ILGetSizeAndDepth(*((_WORD **)this + 3), 0LL) + Size + 80;
  v8 = 0LL;
  v9 = (int *)*((_QWORD *)this + 5);
  v10 = 0LL;
  v29 = 0LL;
  v11 = 0;
  SecuritySet = 0LL;
  v30 = 0LL;
  if ( v9 )
    v12 = *v9;
  else
    v12 = 0;
  if ( v12 )
  {
    v26 = -1LL;
    SecuritySet = -1LL;
    if ( v12 > 0 )
    {
      do
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v8);
        v31 = ItemPtr;
        if ( ItemPtr && (ItemPtr[16] & 1) != 0 )
        {
          ++v11;
          v14 = (_WORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 24LL))(*(_QWORD *)ItemPtr);
          v15 = v26;
          v17 = (unsigned int)ILGetSizeAndDepth(v14, 0LL);
          v18 = v28;
          if ( v26 >= v17 )
            v15 = v17;
          v26 = v15;
          if ( v28 <= v17 )
            v18 = v17;
          v29 += v17;
          v28 = v18;
          IUnknown_DumpContents(*((_QWORD *)v31 + 3), v16, a3, v32);
          v19 = SecuritySet;
          if ( SecuritySet >= *(_QWORD *)v32 )
            v19 = *(_QWORD *)v32;
          SecuritySet = v19;
          v20 = v30;
          if ( v30 <= *(_QWORD *)v32 )
            v20 = *(_QWORD *)v32;
          v10 += *(_QWORD *)v32;
          v30 = v20;
          v27 += v17 + *(_QWORD *)v32;
        }
        LODWORD(v8) = v8 + 1;
      }
      while ( (int)v8 < v12 );
      v8 = v29;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4));
  if ( (a2 & 1) != 0 )
  {
    IDebugOutput_WriteLine(a3, L"Item Count: %d", v11);
    IDebugOutput_WriteLine(a3, L"Slot Count: %d", (unsigned int)v12);
    IDebugOutput_WriteLine(a3, &pvParam);
    if ( v11 )
      v21 = (v8 + v10) / (int)v11;
    else
      v21 = 0LL;
    IDebugOutput_WriteLine(a3, L"Avg Item Size: %d bytes", v21);
    IDebugOutput_WriteLine(a3, L"Tot Item Size: %d bytes", v8 + v10);
    v22 = v27;
    IDebugOutput_WriteLine(a3, L"Tot Size: %d bytes", v27);
    IDebugOutput_WriteLine(a3, &pvParam);
    IDebugOutput_WriteLine(a3, L"Min ItemId Size: %d bytes", v26);
    IDebugOutput_WriteLine(a3, L"Max ItemId Size: %d bytes", v28);
    if ( v11 )
      v23 = v8 / (int)v11;
    else
      v23 = 0LL;
    IDebugOutput_WriteLine(a3, L"Avg ItemId Size: %d bytes", v23);
    IDebugOutput_WriteLine(a3, L"Tot ItemId Size: %d bytes", v8);
    IDebugOutput_WriteLine(a3, &pvParam);
    IDebugOutput_WriteLine(a3, L"Min PropStore Size: %d bytes", SecuritySet);
    IDebugOutput_WriteLine(a3, L"Max PropStore Size: %d bytes", v30);
    if ( v11 )
      v7 = v10 / (int)v11;
    IDebugOutput_WriteLine(a3, L"Avg PropStore Size: %d bytes", v7);
    IDebugOutput_WriteLine(a3, L"Tot PropStore Size: %d bytes", v10);
  }
  else
  {
    v22 = v27;
  }
  *a4 = v22;
  CDumpObject::~CDumpObject((CDumpObject *)v33);
  return 0LL;
}
