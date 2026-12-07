/*
 * XREFs of ?Initialize@?$CSectionEntry@$0BLAAA@$0BLA@@NSInstrumentation@@AEAA_NXZ
 * Callers:
 *     ?Create@?$CSectionEntry@$0BLAAA@$0BLA@@NSInstrumentation@@SAPEAV12@XZ
 * Callees:
 *     ?Create@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?PlatformCreateSection@NSInstrumentation@@YAPEAXI@Z
 *     ?PlatformMapViewInSessionSpace@NSInstrumentation@@YAJPEAXPEAPEAX_K@Z
 */

bool __fastcall NSInstrumentation::CSectionEntry<110592,432>::Initialize(__int64 a1)
{
  NSInstrumentation *Section; // rax
  PVOID *v3; // rax

  Section = (NSInstrumentation *)NSInstrumentation::PlatformCreateSection((NSInstrumentation *)0x1B000);
  *(_QWORD *)(a1 + 16) = Section;
  if ( !Section || NSInstrumentation::PlatformMapViewInSessionSpace(Section, (PVOID *)(a1 + 24), (void **)0x1B000) < 0 )
  {
    return 0;
  }
  v3 = NSInstrumentation::CSectionBitmapAllocator<110592,432>::Create(*(_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = v3;
  return v3 != 0LL;
}
