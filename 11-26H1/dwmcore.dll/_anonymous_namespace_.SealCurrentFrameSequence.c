/*
 * XREFs of _anonymous_namespace_::SealCurrentFrameSequence
 * Callers:
 *     ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??1?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ
 *     _anonymous_namespace_::FrameSequenceInfo::operator_
 *     McTemplateU0xq_EventWriteTransfer
 *     memcmp_0
 *     memset_0
 *     std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______
 *     std::_Tree_std::_Tmap_traits__anonymous_namespace_::AnimationId_unsigned_int_A0x155a666c::AnimationId::LessThan_std::allocator_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int____0___::__Tree_std::_Tmap_traits__anonymous_namespace_::AnimationId_unsigned_int_A0x155a666c::AnimationId::LessThan_std::allocator_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int____0___
 */

void anonymous_namespace_::SealCurrentFrameSequence()
{
  LARGE_INTEGER v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  int v5; // ecx
  unsigned int v6; // edx
  unsigned __int64 v7; // r9
  _OWORD v8[5]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+78h] [rbp-90h]
  _BYTE v10[408]; // [rsp+88h] [rbp-80h] BYREF
  void *v11[2]; // [rsp+220h] [rbp+118h] BYREF
  void *v12[2]; // [rsp+230h] [rbp+128h] BYREF
  _BYTE v13[8]; // [rsp+240h] [rbp+138h] BYREF
  _QWORD *v14; // [rsp+248h] [rbp+140h]
  __int64 v15; // [rsp+250h] [rbp+148h]
  __int128 v16; // [rsp+258h] [rbp+150h]

  if ( dword_1803F9688 )
  {
    memset_0(v8, 0, 0x58uLL);
    v0 = g_qpcFrequency;
    v1 = *((_QWORD *)&xmmword_1803F97D0 + 1);
    v2 = xmmword_1803F97D0;
    xmmword_1803F9CD0 = v8[0];
    xmmword_1803F9CE0 = v8[1];
    xmmword_1803F9CF0 = v8[2];
    xmmword_1803F9D00 = v8[3];
    xmmword_1803F9D10 = v8[4];
    qword_1803F9D20 = v9;
    dword_1803F96A0 = 1000
                    * ((*((_QWORD *)&xmmword_1803F97D0 + 1) - (_QWORD)xmmword_1803F97D0)
                     / g_qpcFrequency.QuadPart)
                    + (unsigned __int64)(1000
                                       * ((*((_QWORD *)&xmmword_1803F97D0 + 1) - (_QWORD)xmmword_1803F97D0)
                                        % g_qpcFrequency.QuadPart))
                    / g_qpcFrequency.QuadPart;
    if ( !memcmp_0(&xmmword_1803F9C90, &GUID_NULL, 0x10uLL) )
    {
      v5 = dword_1803F9690;
      if ( (unsigned int)dword_1803F9690 > 0x37
        && (dword_1803F9684 & 0x100000) != 0
        && (Microsoft_Windows_Dwm_CoreEnableBits & 0x400000) != 0 )
      {
        McTemplateU0xq_EventWriteTransfer((unsigned int)dword_1803F9690, &EVTDESC_DIAGTRACK_TRIGGER, 16525050LL, 0);
        v5 = dword_1803F9690;
        v1 = *((_QWORD *)&xmmword_1803F97D0 + 1);
        v2 = xmmword_1803F97D0;
        v0 = g_qpcFrequency;
      }
      v6 = v5 + dword_1803F9D34;
      dword_1803F9D34 += v5;
      if ( qword_1803F9A58 )
      {
        if ( v6 >= 0x30570 )
        {
          v7 = (unsigned __int64)(v1 - qword_1803F9A58) / v0.QuadPart;
          if ( v7 + (unsigned __int64)(v1 - qword_1803F9A58) % v0.QuadPart / v0.QuadPart < 0xE10
            && (Microsoft_Windows_Dwm_CoreEnableBits & 0x400000) != 0 )
          {
            McTemplateU0xq_EventWriteTransfer(v0.QuadPart * v7, &EVTDESC_DIAGTRACK_TRIGGER, 16525050LL, 1);
          }
        }
      }
      else
      {
        qword_1803F9A58 = v2;
      }
    }
    else
    {
      dword_1803F9D34 = 0;
      qword_1803F9A58 = 0LL;
    }
    v16 = 0LL;
    memset_0(v10, 0, sizeof(v10));
    v11[1] = 0LL;
    v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
    *v3 = v3;
    v3[1] = v3;
    v3[2] = v3;
    *((_WORD *)v3 + 12) = 257;
    v11[0] = v3;
    v12[1] = 0LL;
    v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
    *v4 = v4;
    v4[1] = v4;
    v4[2] = v4;
    *((_WORD *)v4 + 12) = 257;
    v12[0] = v4;
    v15 = 0LL;
    v14 = std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______();
    anonymous_namespace_::FrameSequenceInfo::operator_((__int64)&unk_1803F9600, (__int64)v10);
    std::_Tree_std::_Tmap_traits__anonymous_namespace_::AnimationId_unsigned_int_A0x155a666c::AnimationId::LessThan_std::allocator_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int____0___::__Tree_std::_Tmap_traits__anonymous_namespace_::AnimationId_unsigned_int_A0x155a666c::AnimationId::LessThan_std::allocator_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int____0___((__int64)v13);
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::~_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(v12);
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::~_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(v11);
  }
}
