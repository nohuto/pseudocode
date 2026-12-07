/*
 * XREFs of ??RBTL_TOPOLOGY_CONSTRUCTOR@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 * Callers:
 *     ?GetTopologyForClass@CCD_BTL_FULL@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 * Callees:
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?_ConstructExtend@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructInternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_Query@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAAJXZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::operator()(
        BTL_TOPOLOGY_CONSTRUCTOR *this,
        int a2,
        void **a3,
        unsigned __int16 *a4)
{
  __int64 v5; // r15
  int v7; // eax
  int v8; // edi
  unsigned int v10; // ebp
  __int64 v11; // r14
  __int64 v12; // rsi
  int v13; // eax
  void **v14; // rcx
  __int64 v15; // rcx
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  unsigned int v21; // edx
  __m128i si128; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+30h] [rbp-38h]
  unsigned int v24; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)this = a3;
  *((_DWORD *)this + 2) = 0;
  v5 = a2;
  CCD_TOPOLOGY::Clear(a3);
  v7 = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_Query((BTL_TOPOLOGY_CONSTRUCTOR *)((char *)this + 12));
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry3(2LL, v7, v5, *(_QWORD *)this);
    WdLogGlobalForLineNumber = 335;
    return (unsigned int)v8;
  }
  v10 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v24 = 0;
  v11 = 0LL;
  v23 = 8;
  v8 = -1073741811;
  do
  {
    v12 = si128.m128i_i32[v11];
    if ( ((unsigned int)v5 & si128.m128i_i32[v11]) != (_DWORD)v12 )
    {
      goto LABEL_20;
    }
    switch ( (_DWORD)v12 )
    {
      case 1:
        v13 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(this);
LABEL_17:
        v8 = v13;
        if ( v13 >= 0 )
        {
          goto LABEL_23;
        }
        goto LABEL_18;
      case 2:
        v13 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(this, 1);
        goto LABEL_17;
      case 4:
        v13 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(this, 1);
        goto LABEL_17;
      case 8:
        v13 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExternal(this);
        goto LABEL_17;
      case 0xF:
        v13 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructDefault(this, &v24);
        v10 = v24;
        goto LABEL_17;
    }
    v8 = -1073741811;
LABEL_18:
    if ( (_DWORD)v12 == 15 )
    {
      goto LABEL_22;
    }
    v14 = *(void ***)this;
    *((_DWORD *)this + 2) = 0;
    CCD_TOPOLOGY::Clear(v14);
    v10 = 0;
    v24 = 0;
    WdLogSingleEntry3(3LL, v8, v12, *(_QWORD *)this);
    WdLogGlobalForLineNumber = 416;
LABEL_20:
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 5 );
  if ( v8 < 0 )
  {
LABEL_22:
    WdLogSingleEntry3(2LL, v8, v5, *(_QWORD *)this);
    WdLogGlobalForLineNumber = 425;
    return (unsigned int)v8;
  }
LABEL_23:
  v15 = *(_QWORD *)(*(_QWORD *)this + 64LL);
  if ( v15 )
  {
    v16 = *(_WORD *)(v15 + 22);
  }
  else
  {
    v16 = 0;
  }
  v17 = *((_WORD *)this + 4);
  if ( v17 <= v16 )
  {
    while ( 1 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)this + 64LL);
      v19 = v18 ? *(_WORD *)(v18 + 20) : 0;
      if ( v10 >= v19 )
      {
        break;
      }
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)this, v10);
      v21 = v10;
      if ( *((_BYTE *)this + 11) )
      {
        v21 = 0;
      }
      *(_QWORD *)PathDescriptor |= 0x4000000000000uLL;
      ++v10;
      *((_DWORD *)PathDescriptor + 46) = v21 | 0xFE530000;
    }
  }
  else
  {
    if ( a4 )
    {
      *a4 = v17;
    }
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v8;
}
