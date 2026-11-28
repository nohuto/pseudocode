/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x18023FBF4
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x18023FBE8 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x180240B20 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800212DC (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::~string((__int64)this + 24);
  std::bad_cast::~bad_cast(this);
}
